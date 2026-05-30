#include <bits/stdc++.h>
#include <filesystem>
using namespace std;
char ch[27];
int main() {
    for (int i = 0; i < 26; ++i) ch[i] = 'A' + i;
    int n; cout << "How many problem is in this contest: "; cin >> n;
    string path; 
    cout << "Which path would you like put the code in (please no chinese and use \'\\\' to separate directories): "; 
    cin >> path;
    if (path[path.size() - 1] != '\\') path += '\\';
    if (!filesystem::exists(path)) {
        filesystem::create_directories(path);
    }
    for (int i = 0; i < n; ++i) {
        ofstream Output(path + ch[i] + ".cpp");
        ifstream Input(".\\Output.cpp");
        string s;
        while (getline(Input, s)) Output << s << endl;
        Input.close();
        Output.close();
    }
    cout << "Done!" << endl;
    system("pause");
}