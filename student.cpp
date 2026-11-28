#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

void registerStudent(const char* name) {
    char buffer[20];

    // CPP002 - HIGH: Potential buffer overflow
    strcpy(buffer, name);

    cout << "Student: " << buffer << endl;
}

void generateReport(const char* name) {
    char report[30];

    // CPP004 - HIGH: Unsafe formatted output
    sprintf(report, "Student Report: %s", name);

    cout << report << endl;
}

void createFile() {
    char filename[L_tmpnam];

    // CPP008 - MEDIUM: Insecure temporary filename
    tmpnam(filename);

    cout << filename << endl;
}

// Original function
int calculateMarks(int marks[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        if (marks[i] > 0) {
            total = total + marks[i];
        }
    }
    return total;
}

// DUP001 - MEDIUM: Duplicate code
// Same logic with different variable names
int calculateScore(int scores[], int size) {
    int result = 0;
    for (int j = 0; j < size; j++) {
        if (scores[j] > 0) {
            result = result + scores[j];
        }
    }
    return result;
}

int main() {
    int marks[] = {80, 90, 75};

    registerStudent("John");
    generateReport("John");
    createFile();

    cout << calculateMarks(marks, 3) << endl;
    cout << calculateScore(marks, 3) << endl;

    return 0;
}
