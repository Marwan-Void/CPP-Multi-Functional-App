#include "headers.hpp"
#include <algorithm>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

#ifndef M_PI
constexpr double M_PI = 3.14159265358979323846;
#endif

void calculator(){
    welcome("calculator");
    while(true){
        int result = 0;
        bool first = true;
        while(true){
            string inp = parseInt(msgInputStr("number (enter any text to exit)"));
            int num = 0;
            if(inp.length() == 0){cout << "---------\n"; break;}
            else num = stoi(inp);

            string operation = msgInputStr("operator");
            
            if(operation == "+") result += num;
            else if(operation == "-") result -= num;
            else if(operation == "*" || operation == "x"){
                if(result == 0 && first) result = 1;
                result *= num;
            }
            else if(operation == "/"){
                if(result == 0 && first) result = 1;
                if(num != 0) result /= num;
                else {
                    cout << "can't divide by zero"; 
                    break;
                }
            } else if(operation == "**" || operation == "^" || operation == "pow") result = pow(result, num);
            else if(operation == "%"){
                if(num != 0) result %= num;
                else {
                    cout << "can't divide by zero";
                    break;
                }
            } else {
                cout << "undefined operator";
                break;
            }
            cout << "---------\n";
            first = false;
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

void evenOrOdd(){
    welcome("even or odd");
    while(true){
        int num = msgInput("number");
        cout << num << (num % 2 == 0 ? " is an even number\n" : " is an odd number\n");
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

void primeNumberChecker(){
    welcome("prime number checker");
    while(true){
        int number = msgInput("number");
        bool prime = true;

        if(number <= 1) prime = false;
        else if(number <= 3) prime = true;
        else if(number % 2 == 0 || number % 3 == 0) prime = false;
        else for(int i = 5; i * i <= number; i += 6){
            if(number % i == 0 || number % (i + 2) == 0){prime = false; break;}
        }
        printResult(prime ? "true" : "false");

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

void rootCalculator(){
    welcome("root calculator");
    while(true){
        int num = msgInput("number"), rootNum = msgInput("root number");
        cout << "the " << rootNum << "th root of " << num << " is \"" 
        << pow(num, (1 / rootNum)) << "\"\n";

        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
};

void maxOrMinNum(){
    welcome("max or min number");
    while(true){
        string checkType = msgInputStr("type of checking(max/min)");
        if(checkType.empty() || checkType != "min" || checkType != "max") checkType = "min";

        vector<int> nums;
        while(true){
            string num = msgInputStr("num (no if ended)");
            if(num.empty() || num == "no") break;
            nums.emplace_back(stoi(num));
        }
        if(nums.size() < 2){
            cout << "--------------------\n";
            continue;
        }
        
        int num = nums.at(0);
        for(int i = 1; i < nums.size(); i++){
            if(checkType == "min"){
                if(num > nums.at(i)) num = nums.at(i);
            } else {
                if(num < nums.at(i)) num = nums.at(i);
            }
        }

        cout << "the " << checkType << " number is: " << num << "\n";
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

void sumOfNumbers(){
    welcome("sum of numbers");
    while(true){
        vector<int> nums = {};
        while(true){
            try {
                int num = msgInput("number");
                nums.push_back(num);
            } catch (string err){
                break;
            }
        }

        string operationType = msgInputStr("operator");
        if(operationType.empty() || operationType.length() > 1) operationType = "+";
        
        printAllNums(nums, (" " + operationType + " "));
        int result = nums.at(0);
        if(operationType == "+"){
            for(int i = 1; i < nums.size(); i++) result += nums.at(i);
        } else if(operationType == "-"){
            for(int i = 1; i < nums.size(); i++) result -= nums.at(i);
        } else if(operationType == "*"){
            for(int i = 1; i < nums.size(); i++) result *= nums.at(i);
        } else if(operationType == "/"){
            if(find(nums.begin(), nums.end(), 0) != nums.end()){
                cout << "you can't divide by zero\n";
                continue;
            } else for(int i = 1; i < nums.size(); i++) result /= nums.at(i);
        } else if(operationType == "^"){
            for(int i = 0; i < nums.size(); i++) result = pow(result, nums.at(i));
        } else if(operationType == "%"){
            for(int i = 0; i < nums.size(); i++) result %= nums.at(i);
        } else {
            cout << "invalid operator!";
            continue;
        }
        cout << " = " << result << "\n";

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

void parseIntApp(){
    welcome("parse integer");
    while(true){
        string txt = msgInputStr("text to parse"), result;
        for(int i = 0; i < txt.length(); i++){
            if(txt[i] >= '0' && txt[i] <= '9') result += txt[i];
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

void tempConvert(){
    welcome("temperature converter");
    while(true){
        string from = allLower(msgInputStr("convert from (c/k/f)")), 
            into = allLower(msgInputStr("convert to (c/k/f)"));
        double degree = msgInput("degree");

        if(from == into){
            cerr << "enter different temp\n\n";
            continue;
        } else {
            if(from == "c"){
                if(into == "k") degree += 273;
                else if(into == "f") degree = 32 + (degree * ((float)9 / (float)5));
                else {
                    cerr << "invalid input\n\n";
                    continue;
                }
            } else if(from == "k"){
                if(into == "c") degree -= 273;
                else if(into == "f") degree = 32 + (degree * ((float)9 / (float)5)) - 273;
                else {
                    cerr << "invalid input\n\n";
                    continue;
                }
            } else if(from == "f"){
                if(into == "c") degree = (degree - 32) * ((float)5 / (float)9);
                else if(into == "k") degree = (degree - 32) * ((float)5 / (float)9) + 273;
                else {
                    cerr << "invalid input\n\n";
                    continue;
                }
            } else {
                cerr << "invalid input\n\n";
                continue;
            }
        }
        cout << "the result: " << degree << allUpper(into) << "\n";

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

void degreeConvert(){
    welcome("degree convert");
    while(true){
        string from = allLower(msgInputStr("convert from (d/r)"));
        float degree = msgInput("degree");

        if(from == "r") degree = 180 * degree / M_PI;
        else if(from == "d") degree = M_PI * degree / 180;
        else {
            cout << "invalid type\n---------\n";
            continue;
        }
        cout << "the result: \"" << degree << (from == "d" ? "R" : "D") << "\"\n";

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

void weightConvert(){
    welcome("weight convert");
    while(true){
        int num = msgInput("amount"), result;
        string unit = msgInputStr("from unit (kg/lbs)");
        if(unit == "kg") result = num * 2.20462;
        else result = num / 2.20462;
        cout << "the result: " << result << (unit == "kg" ? "lbs" : "kg") << "\n";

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

void roundFunc(){
    welcome("round number");
    while(true){
        double inp = msgInput("number");
        int intNum = inp + 0.5;
        printResult(intNum);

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

void floorFunc(){
    welcome("floor number");
    while(true){
        double inp = msgInput("number");
        int intNum = inp;
        printResult(intNum);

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

void ceilFunc(){
    welcome("ceil number");
    while(true){
        double inp = msgInput("number");
        int intNum = inp;
        if(inp != intNum) intNum++;
        printResult(intNum);

        bool status = checkAgain();
        if(status){
            cout << "--------------------\n";
            continue;
        } else {
            cout << "k thx for using our app...\n\n";
            break;
        }
    }
};