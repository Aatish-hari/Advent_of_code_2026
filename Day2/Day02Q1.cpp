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
    std::string str = "roygbv";

    std::string line;
    std::getline(inputfile, line);
    
    int pos = 0, ans = 0;
    int prev_pos = 0;
    for(int i = 0 ; i<line.size() ; i++){
        char c = line[i];
        while(str[pos] != c){
            pos = (pos +1 )%6;
        }
        int distance = (pos - prev_pos + 6) % 6;

        if (distance == 0) distance = 6;

        ans += distance;
        prev_pos = pos;
    }

    std::cout<<ans;
    
}