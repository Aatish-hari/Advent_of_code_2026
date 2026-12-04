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
    std::string line;
   std:: vector<std::string> grid;
    while(std::getline(inputfile, line)){
        grid.push_back(line);
    }
    int count = 0;
    for(int row = 0 ; row<grid.size() ; row++){
        for(int col = 0 ; col<grid[row].size() ; col++){
            if(grid[row][col] == '#'){
                
                for(int side = 1; side<std::min(grid[row].size() - col, grid.size()- row) ; side++){
                    if(grid[row][col+side] == '#' && grid[row+side][col] == '#' && grid[row+side][col+side] == '#'){
                        count++;
                    }
                }
            }
        }
    }
    std::cout<<count;

    
}