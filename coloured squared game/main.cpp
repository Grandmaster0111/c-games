#include<iostream>
#include<cstdlib>
#include<ctime>
#include<windows.h>

using namespace std;

enum Color{
    RED,
    GREEN,
    BLUE,
    YELLOW,
    PURPLE
};

Color generateRandomColor() {
    return static_cast<Color>(rand()%5);
}

string colorToString(Color color) {
    switch(color) {
        case RED: return "RED";
        case GREEN: return "GREEN";
        case BLUE: return "BLUE";
        case YELLOW: return "YELLOW";
        case PURPLE: return "PURPLE";
        default: return "UNKNOWN";
    }
}

int main(){
    srand(time(0));
    Color randomColor = generateRandomColor();
    string guess;
    while(true){
        system("cls");
        cout<<"Welcome to the Color Guessing Game!"<<endl;
        cout<<"Guess the color (RED, GREEN, BLUE, YELLOW, PURPLE): ";
        cin>>guess;
        for(int i = 0; i < guess.length(); i++) {
            guess[i] = toupper(guess[i]);
        }
        if(guess == colorToString(randomColor)) {
            cout<<"Congratulations! You guessed the correct color."<<endl;
            system("pause");
        } else {
            cout<<"Incorrect guess. Try again."<<endl;
            system("pause");
        }
    }
}