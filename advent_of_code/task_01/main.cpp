/**
task:
    - Identify the three most common IDs in the list.
    - Analyze your list of IDs. What do you get if you multiply together the three IDs which appear most often?
**/



/**
include
**/
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <map>
#include <climits>



/**
usings
**/
using Dictionary = std::map<int, int>;



/**
functions 
**/
//load_file
Dictionary load_file(const std::string& filename){
    std::ifstream file(filename);
    if(!file.is_open()){
        std::cerr << "Error: Input file can't be open! Program exit." << std::endl;
        exit(1);        
    }

    Dictionary res;
    std::string line;
    while(std::getline(file, line)){ res[std::stoi(line)]++; }

    file.close();
    return res;
}

//get_product
int get_product(const Dictionary& num_freq){
    if(num_freq.size() < 3){
        std::cerr << "Warning: There are less than 3 unique numbers! Please check input file." << std::endl;
        exit(1);
    }

    int res = 1;
    int count = 0;
    for(const auto& [key, value] : num_freq){
        if(value == 5 && count < 3){
            res *= key;
            count++;
        }
        std::cout << "key: " << key << ", val: " << value << std::endl;
    }

    std::cout << res << std::endl;
    //return num_freq[num_freq.size() - 1] * num_freq[num_freq.size() - 2] * num_freq[num_freq.size() - 3];
    return 0;
}



/**
main
**/
int main(int argc, char** argv){
    if(argc != 2){
        std::cerr << "Error: Wrong count of arguments! Program exit." << std::endl;
        exit(1);
    }

    //load input file
    Dictionary num_frequency = load_file(argv[1]);
    std::cout << "Product of 3 the most frequent number is " << get_product(num_frequency) << std::endl;

    return 0;
}



//created by warezoid with the love of freedom and numbers <3
