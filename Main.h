#pragma once
/* ---------------------------------------------------------------------------
** I attest that this following code represents my own work and is subject to
** the plagiarism policy found in the course syllabus.
**
** Class: 	CSC 242
** Assignment: 	Lesson 4
** File: 	Main.cpp
** Description: 
**
** Authors: 	Elyssa Esparza, Carlos Navarro, Manuel Nixon
** Date: 	23 Apr 2026
** -------------------------------------------------------------------------*/

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

string buildCipher(string key);
char encryptChar(char ch, string cipher);
char decryptChar(char ch, string cipher);