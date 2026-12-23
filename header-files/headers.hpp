#pragma once
#include <string>
#include <vector>

// * useful functions
char lower(char c);
char upper(char c);

std::string allLower(std::string inp);
std::string allUpper(std::string inp);
std::string msgInputStr(std::string msg);
std::string trimStr(std::string txt, char ch = ' ');
std::string parseInt(std::string txt);

std::vector<std::string> splitString(std::string txt, bool includeComma = false);
std::vector<std::string> loadData(const std::string& filename, const std::string& key);

double msgInput(std::string msg);
int maxElementArray(std::vector<int> nums);

bool checkAgain();
bool found(std::vector<char> arr, char c);
bool found(std::vector<std::string> arr, std::string c);
bool found(std::vector<int> arr, int c);
bool saveData(const std::string& filename, const std::vector<std::string>& items, const std::string& key);

void divideCalc(int num1, int num2, std::string op);
void printAllNums(std::vector<int> nums, std::string separator = "", bool br = false);
void welcome(std::string appName = "");
void printResult(std::string result = "");
void printResult(double result);

// * maths functions
void calculator();
void evenOrOdd();
void primeNumberChecker();
void rootCalculator();
void maxOrMinNum();
void sumOfNumbers();
void parseIntApp();
void tempConvert();
void degreeConvert();
void weightConvert();
void roundFunc();
void floorFunc();
void ceilFunc();

// * string functions
void swapCase();
void countRepeated();
void repeatTxt();
void zFill();
void stringReverse();
void isNaNapp();
void trim();
void substr();
void cleanStr();
void parseStr();
void textToNumber();
void countWords();
void capLetter();
void join();
void slice();
void ordChr();
void preChecker();
void generateChars();

// * arrays functions
void inArray();
void fillContainer();
void range();
void listCreator();

// * other functions
void RPS();
void NGG();
int NGGTemplate(int limit, int attempts, std::string diff);
void moneyFormat();