#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void fileRead(vector<string>& v, ifstream& fin) {
    string line;
    while (getline(fin, line)) {
        v.push_back(line);
    }
}

void search(vector<string>& v, string word) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i].find(word) != string::npos) {
            cout << v[i] << endl;
        }
    }
}

int main() {
    vector<string> wordVector;
    ifstream fin("words.txt");
    if (!fin) {
        cout << "words.txt 파일을 열 수 없습니다" << endl;
        return 0;
    }
    fileRead(wordVector, fin);
    fin.close();

    cout << "words.txt 파일을 읽었습니다." << endl;
    while (true) {
        cout << "검색어 >>";
        string word;
        if (!getline(cin, word) || word == "exit")
            break;
        search(wordVector, word);
    }
    cout << "프로그램을 종료합니다." << endl;
}
