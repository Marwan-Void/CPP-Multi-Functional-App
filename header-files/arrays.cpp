#include "headers.hpp"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

void inArray(){
    welcome("in array");
    while(true){
        vector<string> words = {};
        while(true){
            string inp = msgInputStr("inp (no if ended)");
            if(inp == "no") break;
            words.push_back(inp);
        }
        string searchWord = msgInputStr("search for");
        bool found = false;

        // * there are two ways to solve this problem, I can use find(), but I'll not use it, I'll find it myself
        for(int i = 0; i < words.size(); i++){
            if(words.at(i) == searchWord){
                found = true;
                break;
            }
        }
        printResult(found ? "found" : "not found");
        
        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
}

void fillContainer(){
    welcome("fill container");
    while(true){
        string txt = msgInputStr("text to fill");
        int howMuch = msgInput("times of filling the text");
        vector<string> result = {};

        for(int i = 0; i < howMuch; i++) result.push_back(txt);
        cout << "[\n";
        for(int i = 0; i < result.size(); i++) cout << "    \"" << result.at(i) << "\"" << (i != (result.size() - 1) ? ",\n" : "");
        cout << "\n]";

        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
}

void range(){
    welcome("range");
    while(true){
        int start = msgInput("range start"), end = msgInput("range end");
        string includeEnd = msgInputStr("ability of including the end (y/n)");
        if(includeEnd != "y" && includeEnd != "n"){
            cout << "invalid choice\n--------------\n";
            continue;
        }

        cout << "[\n";
        for(int i = start; i < (includeEnd == "y" ? (end + 1) : end); i++) cout << "    " << i << (i != end ? ",\n" : "");
        cout << "\n]";
        
        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
}

void listCreator(){
    welcome("list creator");
    while(true){
        string listType = msgInputStr("list type(main/temp)");
        cout << "\ncommands:\n";
        cout << "[1] no: exit the program\n";
        cout << "[2] show: show array\n";
        cout << "[3] save: save the array\n";
        cout << "[4] edit [index]: editing an element using index\n";
        cout << "[5] delete [index]: deleting an element using index\n";
        cout << "[6] pop: delete the last element\n";
        cout << "[7] clear: clear the list\n";
        cout << "anything else will be added to the list\n\n";

        if(listType == "temp"){
            vector<string> tempList = {};
            while(true){
                string add = msgInputStr("input");
                if(add == "no"){
                    cout << "k thx for using our app...\n\n";
                    break;
                } else if(add == "show"){
                    cout << "[\n";
                    for(int i = 0; i < tempList.size(); i++) 
                        cout << "    " << tempList.at(i) << (i == (tempList.size() - 1) ? "" : ",") << "\n";
                    cout << "]\n";
                } 
                else if(add == "save") cout << "temp list doesn't need to be saved\n";
                else if(add.substr(0, 4) == "edit"){
                    int ind = stoi(parseInt(add.substr(4, add.length())));
                    if(ind >= tempList.size() || ind < 0){
                        cout << "invalid index...\n\n";
                        continue;
                    } else {
                        string edit = msgInputStr("edit");
                        tempList.at(ind) = edit;
                    }
                } else if(add.substr(0, 6) == "delete"){
                    int ind = stoi(parseInt(add.substr(6, add.length())));
                    if(ind >= tempList.size() || ind < 0){
                        cout << "invalid index...\n\n";
                        continue;
                    } else tempList.erase(tempList.begin() + ind);
                } 
                else if(add == "pop") tempList.pop_back();
                else if(add == "clear") tempList.clear();
                else tempList.push_back(add);
            }
        } else if(listType == "main"){
            vector<string> mainList = loadData("data.json", "main-list");
            while(true){
                string add = msgInputStr("input");
                if(add == "no"){
                    if(!saveData("data.json", mainList, "main-list")){
                        cout << "couldn't save data\ntry again...\n";
                        continue;
                    }
                    cout << "k thx for using our app...\n\n";
                    break;
                } else if(add == "show"){
                    cout << "[\n";
                    for(int i = 0; i < mainList.size(); i++) 
                        cout << "    " << mainList.at(i) << (i == (mainList.size() - 1) ? "" : ",") << "\n";
                    cout << "]\n";
                } else if(add == "save"){
                    if(!saveData("data.json", mainList, "main-list")){
                        cout << "couldn't save data\ntry again...\n";
                        continue;
                    }
                    cout << "saved...\n";
                    continue;
                } else if(add.substr(0, 4) == "edit"){
                    int ind = stoi(parseInt(add.substr(4, add.length())));
                    if(ind >= mainList.size() || ind < 0){
                        cout << "invalid index...\n\n";
                        continue;
                    } else {
                        string edit = msgInputStr("edit");
                        mainList.at(ind) = edit;
                    }
                } else if(add.substr(0, 6) == "delete"){
                    int ind = stoi(parseInt(add.substr(6, add.length())));
                    if(ind >= mainList.size() || ind < 0){
                        cout << "invalid index...\n\n";
                        continue;
                    } else mainList.erase(mainList.begin() + ind);
                }
                else if(add == "pop") mainList.pop_back();
                else if(add == "clear") mainList.clear();
                else mainList.push_back(add);
            }
        } else {
            cout << "invalid input...\n";
            continue;
        } break;
    }
}