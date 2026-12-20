#include "headers.hpp"
#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "json.hpp"
using namespace std;
using json = nlohmann::json;

char lower(char c){return char(tolower(c));}
char upper(char c){return char(toupper(c));}

string allLower(string inp){
    string result = "";
    for(int i = 0; i < inp.size(); i++){
        result += lower(inp[i]);
    } return result;
}

string allUpper(string inp){
    string result = "";
    for(int i = 0; i < inp.size(); i++){
        result += upper(inp[i]);
    } return result;
}

string msgInputStr(string msg){
    string inp;
    cout << "enter the " << msg << ": ";
    getline(cin >> ws, inp);
    return inp;
}

string trimStr(string txt, char ch){
    string result = txt;
    for(int i = 0; i < result.length(); i++){
        if(result[0] == ch) result.erase(i, 1);
        else break;
    } 
    for(int i = result.length() - 1; i >= 0; i--){
        if(result[0] == ch) result.erase(i, 1);
        else break;
    } return result;
}

string parseInt(string txt){
    string result = "";
    for(int i = 0; i < txt.length(); i++){
        if(txt[i] >= '0' && txt[i] <= '9') result += txt[i];
    }
    return result;
}

vector<string> splitString(string txt, bool includeComma){
    vector<string> result = {};
    string textToAdd = "";
    for(char ch : txt){
        if(ch == ' ' || (!includeComma && ch == ',')){
            if(!textToAdd.empty()){
                result.push_back(textToAdd);
                textToAdd.clear();
            }
        } else {
            textToAdd += ch;
        }
    }

    if(!textToAdd.empty()){
        result.push_back(textToAdd);
    }
    return result;
}

vector<string> loadData(const string& filename, const string& key){
    vector<string> items = {};
    ifstream in(filename);
    if(!in) return items;

    json j;
    in >> j;
    if(j.is_object() && j.contains(key) && j[key].is_array()) items = j[key].get<vector<string>>();
    return items;
}

double msgInput(string msg){
    double inp;
    cout << "enter the " << msg << ": ";
    cin >> inp;
    return inp;
}

int maxElementArray(vector<int> nums){
    int num = nums.at(0);
    for(int i = 1; i < nums.size(); i++){
        if(nums.at(i) > num){
            num = nums.at(i);
        }
    } return num;
}

bool checkAgain(){
    bool status;
    while(true){
        cout << "\n";
        string again = msgInputStr("choice if u wanna try again (y/n)");
        if(again == "y" || again == "1"){
            status = true;
            break;
        } else if(again == "n" || again == "0"){
            status = false;
            break;
        } else {
            cout << "invalid choice\n-----------\n";
            continue;
        }
    } return status;
}
bool found(vector<char> arr, char c){return find(arr.begin(), arr.end(), c) != arr.end();}
bool found(vector<string> arr, string c){return find(arr.begin(), arr.end(), c) != arr.end();}
bool found(vector<int> arr, int c){return find(arr.begin(), arr.end(), c) != arr.end();}
bool saveData(const string& filename, const vector<string>& items, const string& key){
    json j = json::object();
    ifstream in(filename);
    if(in.is_open()){
        try {
            in >> j;
            if (!j.is_object()) {
                j = json::object();
            }
        } catch (...){
            j = json::object();
        } in.close();
    } j[key] = items;

    ofstream out(filename);
    if (!out) return false;
    out << j.dump(4);
    return out.good();
}

void divideCalc(int num1, int num2, string op){
    if(num2 != 0){
        if(op == "/"){
            cout << num1 / num2;
        } else if(op == "%"){
            cout << num1 % num2;
        } else {
            cout << "undefined";
        }
    } else {
        cout << "undefined";
    }
}

void printAllNums(vector<int> nums, string separator, bool br){
    for(int i = 0; i < nums.size(); i++){
        cout << nums.at(i) << separator << (br ? "\n" : "");
    }
}
void welcome(string appName){cout << "\nwelcome to our " << appName << " app...\n";}
void printResult(string result){cout << "the result: \"" << result << "\"\n";}
void printResult(double result){cout << "the result: \"" << result << "\"\n";}