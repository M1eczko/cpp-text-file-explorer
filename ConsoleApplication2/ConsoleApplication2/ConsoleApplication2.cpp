// ConsoleApplication2.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <conio.h>
#include <fstream>
#include <string>

using namespace std;

int ShowFile(char num)
{
    system("CLS");
    string filename = "f";
    filename += num;
    filename += ".txt";
    
    fstream file(filename, ios::in);
    string data;

    getline(file, data);
    cout << data;
    return 0;
}

int ExploreFiles()
{
    system("CLS");

    cout << "##=====================================##\n";
    cout << "||                FILES\n";
    cout << "||\n";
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
    ShowFile(key);
    return 0;
}


int AddContent()
{
    system("CLS");

    return 0;
}


int TruncateFiles()
{
    system("CLS");

    return 0;
}


int OverrideFiles()
{
    system("CLS");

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

    switch (_getch()) {
        case '1':
            ExploreFiles();
            break;
        case '2':
            AddContent();
            break;
        case '3':
            TruncateFiles();
            break;
        case '4':
            OverrideFiles();
            break;
    }
    return 0;


}
