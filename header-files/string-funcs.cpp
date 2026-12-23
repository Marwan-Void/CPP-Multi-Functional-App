#include "headers.hpp"
#include <algorithm>
#include <cctype>
#include <exception>
#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void swapCase(){
    welcome("swap case");
    while(true){
        string inp = msgInputStr("text"), result;
        for(int i = 0; i < inp.size(); i++){
            if(isupper(inp[i])){
                result += lower(inp[i]);
            } else {
                result += upper(inp[i]);
            }
        }
        printResult(result);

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

void countRepeated(){
    welcome("count repeated letter");
    while(true){
        char c;
        cout << "enter the character:";
        cin >> c;

        string txt = msgInputStr("text");
        int countNum;
        for(int i = 0; i < txt.size(); i++){
            if(txt[i] == c) countNum++;
        }

        cout << "\'" << c << "\' is repeated " << countNum << " times\n";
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

void repeatTxt(){
    welcome("repeat text");
    while(true){
        int count = msgInput("repeat count");
        string result, 
            txt = msgInputStr("text"), separator = msgInputStr("separator"),
            showSepEndTxt = msgInputStr("ability of putting the last separator(y/n)");
        bool showSepEnd = showSepEndTxt == "y" ? true : false;
        
        if(count <= 0) count = 2;
        if(separator.empty()) separator = "";
        for(int i = 0; i < count; i++){
            result += txt;
            if(i < count - 1) result += separator;
        }
        if(showSepEnd) result += separator;

        printResult(result);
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

void zFill(){
    welcome("zfill");
    while(true){
        string txt = msgInputStr("text");
        int count = msgInput("count of fills");
        string fill = msgInputStr("fill text"), position = msgInputStr("position of filling(pre/suf/both)");

        if(count < 0){
            count = 0;
            cout << "text after fill: " << txt << "\n";
        }
        if(fill.empty()) fill = "0";
        if(position.empty()) position = "pre";

        for(int i = 0; i < count; i++){
            if(position == "pre") txt = fill + txt;
            else if(position == "both"){
                txt = fill + txt;
                txt += fill;
            }
            else txt += fill;
        }

        printResult(txt);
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

void stringReverse(){
    welcome("string reverse");
    while(true){
        string txt = msgInputStr("text");
        string result;
        for(int i = txt.length() - 1; i >= 0; i--) result += txt[i];
        
        printResult(result);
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

void isNaNapp(){
    welcome("isNaN");
    while(true){
        string txt = msgInputStr("text to check"), result = "Number";
        for(int i = 0; i < txt.length(); i++){
            if(txt[i] >= '0' && txt[i] <= '9') continue;
            else {
                result = "NaN";
                break;
            }
        }
        printResult(result);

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

void trim(){
    welcome("trim");
    while(true){
        string txt = msgInputStr("text to trim"), 
            chosenChar = msgInputStr("trim character"), 
            position = msgInputStr("position (r/l/b)");

        if(chosenChar.empty()) chosenChar = " ";
        if(position.empty() || position.length() > 1) position = "b";
        char trimChar = chosenChar[0];

        if(position == "l" || position == "b"){
            for(int i = 0; i < txt.length(); i++){
                if(txt[i] == trimChar) txt.erase(i, 1);
                else break;
            }
        }
        if(position == "r" || position == "b"){
            for(int i = txt.length() - 1; i >= 0; i--){
                if(txt[i] == trimChar) txt.erase(i, 1);
                else break;
            }
        }
        printResult(txt);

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

void substr(){
    welcome("substring");
    while(true){
        string txt = msgInputStr("text"), incEnd = msgInputStr("include end (y/n)"), 
            countSpace = msgInputStr("include space (y/n)"), result;
        int start = msgInput("starting index"), end = msgInput("ending index");
        if(txt.length() <= start) result = "not found";
        else if(txt.length() < end) end = txt.length();
        if(incEnd.empty()) incEnd = "n"; 

        if(result != "not found"){
            for(int i = start; i < (incEnd == "y" ? end + 1 : end); i++){
                if(countSpace == "n" && txt[i] == ' ') end++;
                result += txt[i];
            }
        }
        printResult(result);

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

void cleanStr(){
    welcome("clean string");
    while(true){
        string txt = msgInputStr("text"), result;
        vector<string> systemArr = {
            "non of these (not a system)",
            "return everything but not",
            "return js normal characters and"
        };

        cout << "choose a system of them:\n";
        for(int i = 0; i < systemArr.size(); i++){
            cout << "[" << i << "] " << systemArr.at(i) << "\n";
        }
        int system = msgInput("number of your choice");
        if(system > 2) system = 2;

        if(system == 0){
            cout << "k thx for using our app...\n\n";
            break;
        } else if(system == 1){
            string exceptionChar = msgInputStr("exception character (enter one character only)");
            for(int i = 0; i < txt.length(); i++){
                if(txt[i] != exceptionChar[0]) result += txt[i];
            }
        } else if(system == 2){
            string number = msgInputStr("ability of returning numbers (y/n)"),
                underscore = msgInputStr("ability of returning underscore (y/n)"),
                space = msgInputStr("ability of returning space (y/n)"),
                checkForException = msgInputStr("any other exception (y/n)");

            vector<char> exceptions = {};
            if(checkForException[0] == 'y'){
                while(true){
                    cout << "\n";
                    exceptions.push_back(msgInputStr("exception character (enter one character only)")[0]);
                    string check = msgInputStr("any other exception (y/n)");
                    cout << "\n";
                    if(check[0] == 'n') break;
                }
            }

            for(int i = 0; i < txt.length(); i++){
                if(found(exceptions, txt[i])) continue;
                else if(
                    (lower(txt[i]) >= 'a' && lower(txt[i]) <= 'z')
                    || (txt[i] == '_' && underscore[0] == 'y')
                    || (txt[i] >= '0' && txt[i] <= '9' && number[0] == 'y')
                    || (txt[i] == ' ' && space[0] == 'y')
                ) result += txt[i];
            }
        }
        printResult(result);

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

void parseStr(){
    welcome("parse string");
    while(true){
        string txt = msgInputStr("text");
        for(char ch: txt){
            if(ch == '=') cout << ": ";
            else if(ch == '&') cout << ",\n";
            else cout << ch;
        }
        cout << "\n";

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

void textToNumber(){
    welcome("text to number");
    map<string, long long> data = {
        {"zero", 0},
        {"one", 1},
        {"two", 2},
        {"three", 3},
        {"four", 4},
        {"five", 5},
        {"six", 6},
        {"seven", 7},
        {"eight", 8},
        {"nine", 9},
        {"ten", 10},
        {"eleven", 11},
        {"twelve", 12},
        {"thirteen", 13},
        {"fourteen", 14},
        {"fifteen", 15},
        {"sixteen", 16},
        {"seventeen", 17},
        {"eighteen", 18},
        {"nineteen", 19},
        {"twenty", 20},
        {"thirty", 30},
        {"forty", 40},
        {"fifty", 50},
        {"sixty", 60},
        {"seventy", 70},
        {"eighty", 80},
        {"ninety", 90},
        {"hundred", 100},
        {"thousand", 1000},
        {"million", 1000000},
        {"billion", 1000000000}
    };

    while(true){
        string inp = allLower(msgInputStr("english numbers"));
        replace(inp.begin(), inp.end(), '-', ' ');
        replace(inp.begin(), inp.end(), ',', ' ');
        vector<string> splittedText = splitString(inp);

        long long total = 0, curr = 0;
        bool err = false;
        for(int i = 0; i < splittedText.size(); i++){
            if(splittedText.at(i) == "and") continue;
            if(splittedText.at(i) == "point") break;
            try {
                if(data.find(splittedText.at(i)) != data.end()){
                    long long numericValue = data.find(splittedText.at(i))->second;
                    if(numericValue >= 100){
                        if(curr == 0) curr = 1;
                        if(numericValue == 100) curr *= 100;
                        else {
                            total += curr * numericValue;
                            curr = 0;
                        }
                    } else curr +=numericValue;
                } else {
                    string errorTxt = "\"" + splittedText.at(i) + "\" is undefined";
                    throw invalid_argument(errorTxt);
                }
            } catch (const exception& e){cerr << "error: " << e.what() << "\n"; err = true; break;}
        }
        if(!err) printResult(total + curr);
        else cout << "";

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

void countWords(){
    welcome("count words");
    while(true){
        string txt = msgInputStr("text");
        vector<string> words = splitString(txt, true);
        printResult(words.size());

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

void capLetter(){
    welcome("if first letter is capital");
    while(true){
        string inp = msgInputStr("text"), ex = "", exWord = "";
        bool capital = true;
        vector<string> splitted = splitString(inp);
        for(int i = 0; i < splitted.size(); i++){
            if(islower(splitted[i][0])){
                capital = false;
                ex = splitted[i][0];
                exWord = splitted[i];
                break;
            }
        }
        printResult(capital ? "all caps" : ("[" + ex + "] small in " + exWord));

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

void join(){
    welcome("join elements");
    while(true){
        vector<string> inputs = {};
        while(true){
            string inp = msgInputStr("input (no if ended)");
            if(inp == "no") break;
            inputs.push_back(inp);
        }
        string sep = msgInputStr("separator (null if no/space if space)"), result = "";
        if(sep == "space") sep = " ";
        else if(sep == "null") sep = "";
        for(int i = 0; i < inputs.size(); i++){
            result += inputs.at(i);
            if(i != (inputs.size() - 1)) result += sep;
        }
        printResult(result);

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

void slice(){
    welcome("slice string");
    while(true){
        string txt = msgInputStr("text");
        int start = msgInput("start index"), end = msgInput("end index"), step = msgInput("steps (1 is default)");
        string includeEnd = msgInputStr("ability of including end(y/n)"), rev = msgInputStr("ability of reversing(y/n)"), result;

        if(includeEnd != "y" && includeEnd != "n"){
            cout << "invalid choice\n--------------\n";
            continue;
        } if(step < 1) step = 1;
        for(int i = start; i < (includeEnd == "y" ? (end + 1) : end); i += step){
            if(rev == "y") result = txt[i] + result;
            else result += txt[i];
        } printResult(result);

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

void ordChr(){
    welcome("ord && character");
    while(true){
        string inputType = msgInputStr("input type(ch/ascii)");
        if(inputType == "ch"){
            char inp = msgInputStr("character")[0];
            cout << "the ascii value of " << inp << " is: " << int(inp) << "\n";
        } else {
            int val = msgInput("ascii value");
            cout << "the character of the ascii value " << val << " is: " << char(val) << (char(val) == ' ' ? "undefined" : " ") << "\n";
        }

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

void preChecker(){
    welcome("prefix checker");
    while(true){
        string txt = msgInputStr("text"), pre = msgInputStr("prefix"), caseSens = msgInputStr("case sensitivity(y/n)");
        if(pre.length() > txt.length()){
            cerr << "enter a real prefix\n\n";
            continue;
        }

        if(
            (caseSens == "y" ? txt.substr(0, pre.length()) : allLower(txt.substr(0, pre.length()))) 
            == (caseSens == "y" ? pre : allLower(pre))
        ) printResult("found");
        else printResult("not found");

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

void generateChars(){
    welcome("generate characters");
    while(true){
        srand(time(0));
        int limit = msgInput("limit");
        string result;
        for(int i = 0; i < limit; i++) result += char(32 + (rand() % (127 - 32 + 1)));
        printResult(result);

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