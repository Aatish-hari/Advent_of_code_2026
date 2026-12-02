#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main(){
    std::ifstream inputfile("inputQ1.txt");

    if(!inputfile.is_open()){
        std::cerr<<"Error opening file"<< "\n";
    }
    std::unordered_map<int, int> freq;
    
    std::string line;
    while(std::getline(inputfile, line)){
        int num = std::stoi(line);
        freq[num]++;
    }

    std::vector<std::pair<int, int>> frq_vec(freq.begin(), freq.end());

 
    std::sort(frq_vec.begin(), frq_vec.end(), [](auto& a, auto& b){
        return a.second > b.second;
    });

    std::cout<<frq_vec[0].first * frq_vec[1].first * frq_vec[2].first <<std::endl;      

}