#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <vector>
#include "headers.hpp"
using namespace std;

void mathsApps();
void stringApps();
void arraysFunc();
void other();
int main(){
    vector<string> apps = {
        "break that loop (not an app)",
        "maths",
        "string functions",
        "arrays functions",
        "other"
    };
    srand(time(nullptr));

    welcome("multi-functional");
    while(true){
        bool again = true;
        cout << "choose and app of them:\n";
        for(int i = 0; i < apps.size(); i++){
            cout << "[" << i << "]: " << apps.at(i) << "\n";
        }
        int app = msgInput("number of your choice");
        switch(app){
            case 0: again = false; break;
            case 1: mathsApps(); continue;
            case 2: stringApps(); continue;
            case 3: arraysFunc(); continue;
            case 4: other(); continue;
            default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again) continue;
        else {
            cout << "k thx for joining us...\n\n";
            break;
        }
    } return 0;
}

void mathsApps(){
    vector<string> apps = {
        "break that loop (not an app)",
        "calculator",
        "even or odd",
        "prime number checker",
        "root calculator",
        "max or min number",
        "sum of the numbers",
        "parse integer",
        "temperature converter",
        "degree convert",
        "weight convert",
        "round",
        "floor",
        "ceil"
    };

    welcome("maths");
    while(true){
        bool again = true;
        cout << "choose and app of them:\n";
        for(int i = 0; i < apps.size(); i++){
            cout << "[" << i << "]: " << apps.at(i) << "\n";
        }
        int app = msgInput("number of your choice");
        switch(app){
            case 0: again = false; break;
            case 1: calculator(); continue;
            case 2: evenOrOdd(); continue;
            case 3: primeNumberChecker(); continue;
            case 4: rootCalculator(); continue;
            case 5: maxOrMinNum(); continue;
            case 6: sumOfNumbers(); continue;
            case 7: parseIntApp(); continue;
            case 8: tempConvert(); continue;
            case 9: degreeConvert(); continue;
            case 10: weightConvert(); continue;
            case 11: roundFunc(); continue;
            case 12: floorFunc(); continue;
            case 13: ceilFunc(); continue;
            default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again) continue;
        else {
            cout << "k thx for joining us...\n\n";
            break;
        }
    }
}

void stringApps(){
    vector<string> apps = {
        "break that loop (not an app)",
        "swap case",
        "count repeated letter",
        "repeat text",
        "zfill",
        "string reverse",
        "isNaN",
        "trim",
        "substring",
        "clean string",
        "parse string",
        "english to integer",
        "count words",
        "if first letter is capital",
        "join elements",
        "slice string",
        "ord && character",
        "prefix checker",
        "generate characters"
    };
    cout << boolalpha;
    welcome("maths");
    while(true){
        bool again = true;
        cout << "choose and app of them:\n";
        for(int i = 0; i < apps.size(); i++){
            cout << "[" << i << "]: " << apps.at(i) << "\n";
        }
        int app = msgInput("number of your choice");
        switch(app){
            case 0: again = false; break;
            case 1: swapCase(); continue;
            case 2: countRepeated(); continue;
            case 3: repeatTxt(); continue;
            case 4: zFill(); continue;
            case 5: stringReverse(); continue;
            case 6: isNaNapp(); continue;
            case 7: trim(); continue;
            case 8: substr(); continue;
            case 9: cleanStr(); continue;
            case 10: parseStr(); continue;
            case 11: textToNumber(); continue;
            case 12: countWords(); continue;
            case 13: capLetter(); continue;
            case 14: join(); continue;
            case 15: slice(); continue;
            case 16: ordChr(); continue;
            case 17: preChecker(); continue;
            case 18: generateChars(); continue;
            default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again) continue; 
        else {
            cout << "k thx for joining us...\n\n";
            break;
        }
    }
}

void arraysFunc(){
    vector<string> apps = {
        "break that loop (not an app)",
        "in array",
        "fill container",
        "range",
        "list creator"
    };
    welcome("other random");
    while(true){
        bool again = true;
        cout << "choose and app of them:\n";
        for(int i = 0; i < apps.size(); i++){
            cout << "[" << i << "]: " << apps.at(i) << "\n";
        }
        int app = msgInput("number of your choice");
        switch(app){
            case 0: again = false; break;
            case 1: inArray(); continue;
            case 2: fillContainer(); continue;
            case 3: range(); continue;
            case 4: listCreator(); continue;
            default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again) continue;
        else {
            cout << "k thx for joining us...\n\n";
            break;
        }
    }
}

void other(){
    vector<string> apps = {
        "break that loop (not an app)",
        "rock, paper, scissors",
        "number guessing game",
        "money format"
    };
    welcome("other random");
    while(true){
        bool again = true;
        cout << "choose and app of them:\n";
        for(int i = 0; i < apps.size(); i++){
            cout << "[" << i << "]: " << apps.at(i) << "\n";
        }
        int app = msgInput("number of your choice");
        switch(app){
            case 0: again = false; break;
            case 1: RPS(); continue;
            case 2: NGG(); continue;
            case 3: moneyFormat(); continue;
            default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again) continue;
        else {
            cout << "k thx for joining us...\n\n";
            break;
        }
    }
}

// * I wanna add some functions here but I don't remember them...