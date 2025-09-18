#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>



const char player = 'O';
const char comp = 'X';
const int size = 9;


void drawBoard(char *board);
void gameManager();
void movePlayer(char* board);
void moveComp(char* board);
void checkWin(char* board,bool* running);

int main(){
    gameManager();
    return 0;

}


void drawBoard(char *board){
    printf("****************\n");
    int count = 0;
    for(int i = 0;i<size;i++){
        if(count<2){
           printf(" %c |",board[i]);
           count++;
        }    
        else{
            printf(" %c\n",board[i]);
            printf("-----------\n");
            count=0;
        }
        }
    

}


void gameManager(){
    char board[9];
    for(int i = 0;i<size;i++){
        board[i] = '1' + i;
    }
    char choice;
    bool running = true;
    printf("Would you like to play first? Y or N:");
    scanf_s(" %c",&choice,1);
    printf("\n");
    drawBoard(board);
    
   
    if(choice == 'Y'){
        while(running){

            movePlayer(board);
            drawBoard(board);
            moveComp(board);
            drawBoard(board);
            checkWin(board,&running);
            
        }
    }
    else{
        while (running)
        {
            moveComp(board);
            drawBoard(board);
            movePlayer(board);
            drawBoard(board);
            checkWin(board,&running);
        }
        
        

    }

}

void movePlayer(char* board){
    int move;
    printf("pick a place between 1 to 9?: ");
    scanf_s(" %d",&move,1);   
    if(move>size){
        printf("OUT OF RANGE OF BOARD\n");
        movePlayer(board);
        drawBoard(board);

    }
    if(board[move-1] == player || board[move-1] == comp){
        printf("PLACE IS ALREADY FILLED \n");
        movePlayer(board);
        drawBoard(board);
    }
    else{
        board[move-1] = player;
    }
}


void moveComp(char* board){
    int temp = rand()%9;
    if (board[temp]==player||board[temp]==comp)
    {
            moveComp(board);
    }
    else{
        board[temp] = comp;
    }

}
void checkWin(char* board, bool* running) {
    // All possible 3‑in‑a‑row combinations
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},  // rows
        {0,3,6}, {1,4,7}, {2,5,8},  // columns
        {0,4,8}, {2,4,6}            // diagonals
    };

   
    for (int i = 0; i < 8; i++) {
        char a = board[wins[i][0]];
        char b = board[wins[i][1]];
        char c = board[wins[i][2]];
        if (a == b && b == c && (a == player || a == comp)) {
            if (a == player) printf("You win!\n");
            else  printf("Computer wins!\n");
            *running = false;
            return;
        }
    }

    bool full = true;
    for (int i = 0; i < size; i++) {
        if (board[i] != player && board[i] != comp) {
            full = false;
            break;
        }
    }
    if (full) {
        printf(" It's a draw!\n");
        *running = false;
    }

   
}
