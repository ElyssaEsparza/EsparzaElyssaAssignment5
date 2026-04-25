#include "Main.h"

int main() {

	ifstream dictFile("words.txt");
	ifstream checkFile("input.txt");

	vector<string> words;
	string word;

	while (dictFile >> word) {
		words.push_back(word);
	}

	while (checkFile >> word) {
		bool found = false;

		for (int i = 0; i < words.size(); i++) {
			if (words[i] == word) {
				found = true;
				break;
			}
		}

		if (!found) {
			cout << word << endl;
		}
	}

	string key, inputFileName, outputFileName;
	char mode;

	cout << "Encrypt or decrypt? (e/d): ";
	cin >> mode;

	cout << "Enter keyword: ";
	cin >> key;

	cout << "Enter input file name: ";
	cin >> inputFileName;

	cout << "Enter output file name: ";
	cin >> outputFileName;

	string normal = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	string cipher = buildCipher(key);

	cout << "Cipher alphabet: " << cipher << endl;

	ifstream inFile(inputFileName);
	ofstream outFile(outputFileName);

	if (!inFile) {
		cout << "Error: could not open input file." << endl;
		return 1;
	}

	char ch;

	while (inFile.get(ch)) {
		if (isalpha(ch)) {
			bool lower = islower(ch);
			char upper = toupper(ch);

			if (mode == 'e' || mode == 'E') {
				int pos = upper - 'A';
				ch = cipher[pos];
			}

			else if (mode == 'd' || mode == 'D') {
				int pos = cipher.find(upper);
				ch = normal[pos];
			}

			if (lower) {
				ch = tolower(ch);
			}
		}

		outFile << ch;
	}

	cout << "Done. Check " << outputFileName << endl;

	return 0;
}

string buildCipher(string key) {
	string cipher = "";
	
	for (char c : key) {
		c = toupper(c);
		if (isalpha(c) && cipher.find(c) == string::npos) {
			cipher += c;
		}
	}

	for (char c = 'Z'; c >= 'A'; c--) {
		if (cipher.find(c) == string::npos) {
			cipher += c;
		}
	}
	return cipher;
}
