#include <iostream>
#include <vector>
#include <string>

const int BLANK = 0;
const int PAWN = 1;
const int BISHOP = 2;
const int KNIGHT = 3;
const int ROOK = 4;
const int QUEEN = 5;
const int KING = 6;

std::vector<std::vector<std::string>> set_up_board(){
    std::vector<std::vector<std::string>> board;
    // std::string board = "";
    for(int col = 1; col <= 8; col++){
        for(int row = 1; row <= 8; row++){
            if((col == 1 || col == 8) && (row == 1 || row == 8)){
                if(row == 8){
                    board[row][col] += "R";
                }else{
                    board[row][col] += "R  ";
                } 
            }else if((col == 1 || col == 8) && (row == 2 || row == 7)){
                if(row == 8){
                    board[row][col] += "Kn";
                }else{
                    board[row][col] += "Kn ";
                } 
            }else if((col == 1 || col == 8) && (row == 3 || row == 6)){
                if(row == 8){
                    board[row][col] += "B";
                }else{
                    board[row][col] += "B  ";
                } 
            }else if((col == 1 || col == 8) && (row == 4)){
                board[row][col] += "Q  ";
            }else if((col == 1 || col == 8) && (row == 5)){
                board[row][col] += "K  ";
            }else if((col == 2 || col == 7)){
                if(row == 8){
                    board[row][col] += "P";
                }else{
                    board[row][col] += "P  ";
                }
            }else{
                if(row == 8){
                    board[row][col] += "-";
                }else{
                    board[row][col] += "-  ";
                }
            }
        }
        board[row][col] += "\n";
    }
    return board;
}

std::string move(std::string move, std::string who_turn){
    bool white_move = false, black_move = false;
    if(who_turn == "white"){
        white_move = true;
        black_move = false;
    }else if(who_turn == "black"){
        white_move = false;
        black_move = true;
    }
    if(move.find("a") != std::string::npos){
        int col = 1;
    }
}
int main(){
    std::cout << set_up_board();
    return 0;
}