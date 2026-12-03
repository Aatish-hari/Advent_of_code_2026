#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main(){
    std::ifstream inputfile("inputQ2.txt");
     if(!inputfile.is_open()){
        std::cerr<<"Error opening file"<< "\n";
    } 
    std::string line;
    std::getline(inputfile, line);

    std::unordered_map<char, int> freq;
    
    std::string order = "roygbv";
    for(char c : line){freq[c]++;}
    
    int ans = 0, pos = 0;
    for(int i = 0 ; i<line.size() ; i++){
        int bestdist = 0;
        char bestchar = '\0';
        int bestpos = 0;
        for(int j = 0 ; j<order.size() ; j++){
            char c = order[j];
            if(freq[c] > 0){
                int dist = (j - pos +6)%6;
                if(dist == 0) dist =6;
                
                if(dist>bestdist){
                    bestdist = dist;
                    bestpos = j;
                    bestchar = c;
                }
            }
        }
        ans+=bestdist;
         freq[bestchar]--;
        pos = bestpos;
    }
std::cout << ans << '\n';
   
}
