#include "headers.hpp"
#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;

void RPS(){
    welcome("rock, paper, scissors");
    map<string, int> score = {
        {"wins", 0},
        {"loses", 0},
        {"draws", 0}
    };
    while(true){
        string inp = msgInputStr("game (rock, paper, scissors)");
        vector<string> games = {"rock", "paper", "scissors"};
        map<string, string> wins = {
            {"rock", "scissors"},
            {"paper", "rock"},
            {"scissors", "paper"}
        };

        if(find(games.begin(), games.end(), inp) == games.end()) cerr << "error: invalid input\n";
        else {
            string botChoice = games.at(rand() % games.size());
            cout << "bot choice: " << botChoice << "\n";

            if(inp == botChoice){
                cout << "draw\n";
                score["draws"]++;
            } else if(wins[inp] == botChoice){
                cout << "you win\n";
                score["wins"]++;
            } else {
                cout << "you lose\n";
                score["loses"]++;
            }
        }

        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "--------------------\n";
            cout << "score:\n";
            cout << "wins: " << score["wins"] << "\n";
            cout << "loses: " << score["loses"] << "\n";
            cout << "draws: " << score["draws"] << "\n";
            cout << "--------------------\n";
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
}

int NGGTemplate(int limit, int attempt, string diff);
void NGG(){
    welcome("number guessing game");
    vector<string> diffs = {
        "break the loop (not an app)", 
        "easy", 
        "medium", 
        "hard", 
        "extreme", 
        "impossible", 
        "one-time", 
        "custom"
    };
    map<string, int> score = {
        {"easy", 0},
        {"medium", 0},
        {"hard", 0},
        {"extreme", 0},
        {"impossible", 0},
        {"one-time", 0},
        {"custom", 0}
    };

    while(true){
        cout << "choose a difficulty of them:\n";
        for(int i = 0; i < diffs.size(); i++){
            cout << "[" << i << "]: " << diffs.at(i) << "\n";
        }

        int choice = msgInput("number of your choice");
        bool again = true;
        switch(choice){
            case 0: again = false; break;
            case 1: score["easy"] += NGGTemplate(10, 4, "easy"); break;
            case 2: score["medium"] += NGGTemplate(100, 8, "medium"); break;
            case 3: score["hard"] += NGGTemplate(1000, 12, "hard"); break;
            case 4: score["extreme"] += NGGTemplate(1000, 10, "extreme"); break;
            case 5: score["impossible"] += NGGTemplate(100, 4, "impossible"); break;
            case 6: score["one-time"] += NGGTemplate(10, 1, "one-time"); break;
            case 7: {
                int limit = msgInput("limit"), attempts = msgInput("attempts");
                score["custom"] += NGGTemplate(limit, attempts, "custom");
                break;
            } default: cout << "invalid choice\n--------------\n"; continue;
        }

        if(again){
            bool status = checkAgain();
            if(status){
                cout << "--------------------\n";
                continue;
            } else {
                cout << "--------------------\n";
                cout << "score:\n";
                for(const auto& [name, s] : score) cout << name << ": " << s << "\n";
                cout << "--------------------\n";
                cout << "k thx for using our app...\n\n";
                break;
            }
        } else {
            cout << "k thx for joining us...";
            break;
        }
    }
}

int NGGTemplate(int limit, int attempts, string diff){
    int randomNum = rand() % (limit + 1), score = 0;
    cout << "welcome to " << diff << "  level...\n";
    cout << "rules:\n";
    cout << "1. the limit is " << limit << "\n";
    cout << "1. you have " << attempts << " attempt(s) only\n\n";
    while(attempts != 0){
        int choice = msgInput("number");
        if(choice == randomNum){
            score++;
            cout << "you win\n";
            cout << "--------------------\n";
            break;
        } else {
            attempts--;
            if(choice > randomNum) cout << "lower\n";
            else cout << "higher\n";
            cout << "you have " << attempts << " only\n";
            cout << "--------------------\n";
        }
    }
    if(attempts == 0) cout << "you lose\n--------------\n";
    return score;
}

void moneyFormat(){
    welcome("money format");
    while(true){
        string inp = msgInputStr("money count(no if ended)"), num = parseInt(inp), result;
        if(inp == "no"){
            cout << "k thx for using our app...\n\n";
            break;
        }

        int steps = 0;
        for(int i = (num.length() - 1); i >= 0; i--){
            steps++;
            result = num.at(i) + result;
            if(steps == 3 && i != 0){
                result = "," + result;
                steps = 0;
            }
        } // * 1000000 -> 1,000,000
        printResult(result);
    }
}

// * we wanna add notes app