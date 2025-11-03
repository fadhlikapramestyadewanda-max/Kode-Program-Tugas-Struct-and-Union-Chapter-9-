#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Struktur untuk menyimpan data mahasiswa
struct studentType 
{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// a. Fungsi untuk membaca data mahasiswa
void getData(studentType students[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        cout << "\nMasukkan nama depan mahasiswa ke-" << i + 1 << ": ";
        cin >> students[i].studentFName;
        cout << "Masukkan nama belakang mahasiswa ke-" << i + 1 << ": ";
        cin >> students[i].studentLName;
        cout << "Masukkan nilai ujian (0-100): ";
        cin >> students[i].testScore;
    }
}

// b. Fungsi untuk menentukan grade dari nilai ujian
void assignGrade(studentType students[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'F';
    }
}

// c. Fungsi untuk mencari nilai tertinggi
int findHighestScore(studentType students[], int size) 
{
    int highest = students[0].testScore;
    for (int i = 1; i < size; i++) 
    {
        if (students[i].testScore > highest)
            highest = students[i].testScore;
    }
    return highest;
}

// d. Fungsi untuk menampilkan mahasiswa dengan nilai tertinggi
void printHighestStudents(studentType students[], int size, int highest) 
{
    cout << "\nMahasiswa dengan nilai tertinggi (" << highest << "):\n";
    cout << "---------------------------------------------\n";
    for (int i = 0; i < size; i++) 
    {
        if (students[i].testScore == highest) 
        {
            cout << left << setw(20)
                 << students[i].studentLName + ", " + students[i].studentFName
                 << "Nilai: " << setw(3) << students[i].testScore
                 << " Grade: " << students[i].grade << endl;
        }
    }
}

// Fungsi utama
int main() 
{
    int numStudents;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> numStudents;

    // Validasi agar jumlah mahasiswa tidak lebih dari 100
    if (numStudents <= 0 || numStudents > 100) 
    {
        cout << "Jumlah mahasiswa tidak valid. Harus antara 1 dan 100.\n";
        return 0;
    }

    studentType students[100];  // Maksimal 100 mahasiswa

    // Memanggil fungsi-fungsi utama
    getData(students, numStudents);
    assignGrade(students, numStudents);
    int highest = findHighestScore(students, numStudents);
    printHighestStudents(students, numStudents, highest);

    return 0;
}
