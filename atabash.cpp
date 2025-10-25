#include <iostream>
#include <string>
#include <cstring>
using namespace std;

string encrypt(string plain)
{
    string key[26] = {"A", "B", "C", "D", "E", "F", "G", "H", "I",
                      "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T",
                      "U", "V", "W", "X", "Y", "Z"};
    string value[26] = {"Z", "Y", "X", "W", "V", "U",
                        "T", "S", "R", "Q", "P", "O",
                        "N", "M", "L", "K", "J", "I",
                        "H", "G", "F", "E", "D", "C", "B", "A"};
    string encpt1 = "";
    for (int i = 0; i < plain.length(); i++)
    {
        char c = toupper(plain[i]); // Convert to uppercase
        if (c >= 'A' && c <= 'Z')   // Check if it's a valid alphabet
        {
            encpt1 += value[c - 'A']; // Use ASCII value to map to array index
        }
        else if (isspace(plain[i]))
        {
            encpt1 += " "; // maintains spacing between words
        }
    }
    return encpt1;
}

string decrypt(string encrypted)
{
    string key[26] = {"Z", "Y", "X", "W", "V", "U",
                      "T", "S", "R", "Q", "P", "O",
                      "N", "M", "L", "K", "J", "I",
                      "H", "G", "F", "E", "D", "C", "B", "A"};

    string value[26] = {"A", "B", "C", "D", "E", "F", "G", "H", "I",
                        "J", "K", "L", "M", "N", "O", "P", "Q", "R", "S", "T",
                        "U", "V", "W", "X", "Y", "Z"};

    string decrypted = "";
    for (int i = 0; i < encrypted.length(); i++)
    {
        char c = toupper(encrypted[i]); // Convert to uppercase
        if (c >= 'A' && c <= 'Z')       // Check if it's a valid alphabet
        {
            int index = 0;
            while (value[index] != string(1, c))
            {
                index++;
            }
            decrypted += key[index];
        }
        else if (isspace(encrypted[i]))
        {
            decrypted += " "; // maintains spacing between words
        }
    }
    return decrypted;
}

int main()
{
    string plain, decpt, decipher, encpt;
    string choice;

    cout << "WELCOME IN ATBASH Cipher \n";
    cout << "1. Encryption\n2. Decryption\n3. EXIt\n Enter your choice (1 or 2 or 3): ";

    while (true)
    {
        cin >> choice;
        cin.ignore();
        if (choice == "1")
        {
            cout << "\nEncryption\n";
            cout << "Enter your text: ";
            getline(cin, plain); // Read the entire line
            encpt = encrypt(plain);
            cout << "Encrypted Text: " << encpt << endl;
            exit(0);
        }
        else if (choice == "2")
        {
            cout << "\nDecryption\n";
            cout << "Enter your text: ";
            getline(cin, decipher); // Read the entire line
            // convert the decrypted text toupper
            for (char &c : decipher)
            {
                c = toupper(c);
            }
            decpt = decrypt(decipher);
            cout << "Decrypted Text: " << decpt << endl;
            exit(0);
        }
        else if (choice == "3")
        {
            cout << "Exit the program";
            exit(0);
        }
        else
        {
            cout << "Invalid choice. Please enter 1 or 2 or 3" << endl;
        }
    }

    return 0;
}