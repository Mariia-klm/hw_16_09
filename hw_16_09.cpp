#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Exercise 1

   /* ifstream file_in("txt_file_1(1).txt");
    ofstream file_out("txt_file_2(1).txt");

    if (!file_in || !file_out) {
        cout << "Error";
        return 1;
    }

    vector<string> lines;
    string line;

    while (getline(file_in, line)) {
        lines.push_back(line);
    }

    if (!lines.empty()) {
        lines.pop_back();
    }

    for (const string & l : lines) {
        file_out << l << endl;
    }

    file_in.close();
    file_out.close();*/

    //Exercise 2

    /*ifstream file_in("txt_file_1(2).txt");

    if (!file_in) {
        cout << "Error";
        return 1;
    }

    int line_lenght = 0;
    int line_index = 0;
    int cur_index = 0;
    string line;

    while (getline(file_in, line)) {
        if (line.size() > line_lenght) {
            line_lenght = line.size();
            line_index = cur_index;
        }
        cur_index++;
    }

    cout << "Samiy bilshiy ryadok nomer - " << line_index+1 << ", y nyomu " << line_lenght << " simvoliv";*/

    // Exercise 3

    /*ifstream file_in("txt_file_1(3).txt");

    if (!file_in) {
        cout << "Error";
        return 1;
    }

    string line;
    string user_line;
    int line_count = 0;

    cout << "Vvedit slovo (lol, apple, green, red, blue, c++): ";
    cin >> user_line;

    while (getline(file_in, line)) {
        if (line == user_line) {
            line_count++;
        }
    }

    cout << "Vono zustrichaetsa - " << line_count << " raziv.";*/

    // Exercise 4

    /*ifstream file_in("txt_file_1(4).txt");
    if (!file_in) {
        cout << "Error";
        return 1;
    }

    string user_choice;
    string user_line;

    cout << "Vvedit slovo yake budemo shukati: ";
    cin >> user_choice;
    cout << "Vvedit slovo na yake vono bude zamineno: ";
    cin >> user_line;

    vector<string> lines;
    string line;

    while (getline(file_in, line)) {
        int pos = 0;
        while ((pos = line.find(user_choice, pos)) != string::npos) {
            line.replace(pos, user_choice.size(), user_line);
            pos += user_line.size();
        }
        lines.push_back(line);
    }
    file_in.close();

    ofstream file_out("txt_file_1(4).txt");
    if (!file_out) {
        cout << "Error";
        return 1;
    }

    for (const string& l : lines) {
        file_out << l << endl;
    }

    file_out.close();*/

    return 0;

}