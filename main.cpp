#include <iostream>
#include <fstream>
#include <chrono>
#include <vector>
#include <list>
#include <set>
using namespace std;

int main() {
    set <string> set1;
    vector <string> vector1;
    list <string> list1;
    //reading:

    ifstream fin("codes.txt");
    string input;
    while (getline(fin,input)){
        set1.insert(input);
    }
    fin.close();
    while (getline(fin,input)){
        vector1.push_back(input);
    }
    fin.close();
    while (getline(fin,input)){
        list1.push_back(input);
    }
    fin.close();
    return 0;
}


void print(){

}

/* syntax examples:
auto start = high_resolution_clock::now()
auto end = high_resolution_clock::now()
auto duration = duration_cast<milliseconds>(end - start)
duration.count() references elapsed milliseconds
*/