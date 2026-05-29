// ConsoleApplication2.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <conio.h>
#include <fstream>
#include <string>

using namespace std;

string getFileName(char num)
{
    string filename = "f";
    filename += num;
    filename += ".txt";
    return filename;
}

int ExploreFiles(char num, string filename)
{
    system("CLS");
    fstream file(filename, ios::in);
    string data;
    while (!file.eof()) {
        getline(file, data);
    }
    cout << data;
    return 0;
}


int AddContent(char num, string filename)
{
    system("CLS");
    fstream file(filename, ios::out);
    string data;
    cin >> data;
    file << data;
    cout << "Data added!";
    return 0;
}


int TruncateFiles(char num, string filename)
{
    system("CLS");

    return 0;
}


int OverrideFiles(char num, string filename)
{
    system("CLS");

    return 0;
}



int SubMenu(char mode)
{
    system("CLS");

    cout << "##=====================================##\n";
    cout << "||                FILES\n";
    cout << "|| 1. f1\n";
    cout << "|| 2. f2\n";
    cout << "|| 3. f3\n";
    cout << "|| 4. f4\n";
    cout << "|| 5. f5\n";
    cout << "|| 6. f6\n";
    cout << "|| 7. f7\n";
    cout << "|| 8. f8\n";
    cout << "##======##\n";

    char key = _getch();
    switch (mode) {
        case '1':
            ExploreFiles(key, getFileName(key));
            break;
        case '2':
            AddContent(key, getFileName(key));
            break;
        case '3':
            TruncateFiles(key, getFileName(key));
            break;
        case '4':
            OverrideFiles(key, getFileName(key));
            break;
    }
    
    return 0;
}




int main()
{

    cout << "##=====================================##\n";
    cout << "||                 MENU                ||\n";
    cout << "||                                     ||\n";
    cout << "|| 1. Explore all files.               ||\n";
    cout << "|| 2. Add more data to files.          ||\n";
    cout << "|| 3. Empty out files.                 ||\n";
    cout << "|| 4. Override file content.           ||\n";
    cout << "||                                     ||\n";
    cout << "##=====================================##\n";

    SubMenu(_getch());
    return 0;


}
