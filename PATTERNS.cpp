
// PATTERNS.cpp
// A collection of 10 classic pattern programs in C++
// Created by Vedita for GitHub showcase

#include <iostream>
using namespace std;

// 1. Right-Angled Triangle
void pattern1(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=i; j++)
            cout << "* ";
        cout << endl;
    }
}

// 2. Inverted Right-Angled Triangle
void pattern2(int n) {
    for(int i=n; i>=1; i--) {
        for(int j=1; j<=i; j++)
            cout << "* ";
        cout << endl;
    }
}

// 3. Pyramid
void pattern3(int n) {
    for(int i=1; i<=n; i++) {
        for(int s=1; s<=n-i; s++) cout << " ";
        for(int j=1; j<=2*i-1; j++) cout << "*";
        cout << endl;
    }
}

// 4. Diamond
void pattern4(int n) {
    for(int i=1; i<=n; i++) {
        for(int s=1; s<=n-i; s++) cout << " ";
        for(int j=1; j<=2*i-1; j++) cout << "*";
        cout << endl;
    }
    for(int i=n-1; i>=1; i--) {
        for(int s=1; s<=n-i; s++) cout << " ";
        for(int j=1; j<=2*i-1; j++) cout << "*";
        cout << endl;
    }
}

// 5. Number Pyramid
void pattern5(int n) {
    for(int i=1; i<=n; i++) {
        for(int s=1; s<=n-i; s++) cout << " ";
        for(int j=1; j<=i; j++) cout << j << " ";
        cout << endl;
    }
}

// 6. Pascal’s Triangle
void pattern6(int n) {
    for(int i=0; i<n; i++) {
        int val = 1;
        for(int s=0; s<n-i; s++) cout << " ";
        for(int j=0; j<=i; j++) {
            cout << val << " ";
            val = val * (i - j) / (j + 1);
        }
        cout << endl;
    }
}

// 7. Hollow Square
void pattern7(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            if(i==1 || i==n || j==1 || j==n) cout << "* ";
            else cout << "  ";
        }
        cout << endl;
    }
}

// 8. Butterfly Pattern
void pattern8(int n) {
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=i; j++) cout << "*";
        for(int s=1; s<=2*(n-i); s++) cout << " ";
        for(int j=1; j<=i; j++) cout << "*";
        cout << endl;
    }
    for(int i=n; i>=1; i--) {
        for(int j=1; j<=i; j++) cout << "*";
        for(int s=1; s<=2*(n-i); s++) cout << " ";
        for(int j=1; j<=i; j++) cout << "*";
        cout << endl;
    }
}

// 9. Hollow Pyramid
void pattern9(int n) {
    for(int i=1; i<=n; i++) {
        for(int s=1; s<=n-i; s++) cout << " ";
        for(int j=1; j<=2*i-1; j++) {
            if(j==1 || j==2*i-1 || i==n) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
}

// 10. Floyd’s Triangle
void pattern10(int n) {
    int num = 1;
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=i; j++)
            cout << num++ << " ";
        cout << endl;
    }
}

int main() {
    int choice, n;
    cout << "=============================
";
    cout << "     C++ PATTERN PROGRAMS     
";
    cout << "=============================
";
    cout << "Enter the size (n): ";
    cin >> n;

    cout << "\nChoose a pattern:\n";
    cout << "1. Right-Angled Triangle\n";
    cout << "2. Inverted Right-Angled Triangle\n";
    cout << "3. Pyramid\n";
    cout << "4. Diamond\n";
    cout << "5. Number Pyramid\n";
    cout << "6. Pascal’s Triangle\n";
    cout << "7. Hollow Square\n";
    cout << "8. Butterfly\n";
    cout << "9. Hollow Pyramid\n";
    cout << "10. Floyd’s Triangle\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "\nPattern Output:\n\n";
    switch(choice) {
        case 1: pattern1(n); break;
        case 2: pattern2(n); break;
        case 3: pattern3(n); break;
        case 4: pattern4(n); break;
        case 5: pattern5(n); break;
        case 6: pattern6(n); break;
        case 7: pattern7(n); break;
        case 8: pattern8(n); break;
        case 9: pattern9(n); break;
        case 10: pattern10(n); break;
        default: cout << "Invalid choice!";
    }
    return 0;
}
