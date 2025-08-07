#include <iostream>
#include <map>
#include <string>
#include <cctype> // Para toupper

using namespace std;

// Tabela de conversão de caracteres para código Morse
map<char, string> morseCode = {
    {'A', ".-"},    {'B', "-..."},  {'C', "-.-."}, {'D', "-.."},
    {'E', "."},     {'F', "..-."},  {'G', "--."},  {'H', "...."},
    {'I', ".."},    {'J', ".---"},  {'K', "-.-"},  {'L', ".-.."},
    {'M', "--"},    {'N', "-."},    {'O', "---"},  {'P', ".--."},
    {'Q', "--.-"},  {'R', ".-."},   {'S', "..."},  {'T', "-"},
    {'U', "..-"},   {'V', "...-"},  {'W', ".--"},  {'X', "-..-"},
    {'Y', "-.--"},  {'Z', "--.."},
    {'0', "-----"}, {'1', ".----"}, {'2', "..---"},{'3', "...--"},
    {'4', "....-"}, {'5', "....."}, {'6', "-...."},{'7', "--..."},
    {'8', "---.."}, {'9', "----."},
    {' ', " "} // Espaço entre palavras
};

string toMorse(string text) {
    string morse = "";
    for (char c : text) {
        c = toupper(c); // Converter para maiúsculo
        if (morseCode.count(c)) {
            morse += morseCode[c] + " ";
        } else {
            morse += "? "; // caractere desconhecido
        }
    }
    return morse;
}

int main() {
    string input;
    cout << "Digite a frase a ser convertida para codigo Morse:\n> ";
    getline(cin, input);

    string morse = toMorse(input);
    cout << "\nCódigo Morse:\n" << morse << endl;

    return 0;
}

