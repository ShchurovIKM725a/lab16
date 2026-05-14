#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string surname;
    string name;
    string patronymic;
    string address;
    char gender;
    string education;
    int birthYear;

public:
    Person() : surname(""), name(""), patronymic(""), address(""), gender('M'), education(""), birthYear(2000) {}

    Person(string sn, string n, string p, string a, char g, string e, int by)
        : surname(sn), name(n), patronymic(p), address(a), gender(g), education(e), birthYear(by) {
    }

    string getSurname() { return surname; }
    string getName() { return name; }
    string getPatronymic() { return patronymic; }
    string getAddress() { return address; }
    char getGender() { return gender; }
    string getEducation() { return education; }
    int getBirthYear() { return birthYear; }

    int getAge(int currentYear = 2026) {
        return currentYear - birthYear;
    }

    void displayInfo() {
        cout << surname << " " << name << " " << patronymic << " | ";
        cout << "Age: " << getAge() << " | ";
        cout << "Address: " << address << " | ";
        cout << "Gender: " << gender << " | ";
        cout << "Education: " << education << "\n";
    }
};

void displayPeopleByAge(Person people[], int size, int minAge) {
    cout << "Citizens with age > " << minAge << ":\n";
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (people[i].getAge() > minAge) {
            people[i].displayInfo();
            count++;
        }
    }
    if (count == 0) cout << "No citizens found.\n";
    cout << "\n";
}

void displayPeopleByEducation(Person people[], int size, string educationType) {
    cout << "Citizens with " << educationType << " education:\n";
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (people[i].getEducation() == educationType) {
            people[i].displayInfo();
            count++;
        }
    }
    if (count == 0) cout << "No citizens found.\n";
    cout << "\n";
}

void displayPeopleByGender(Person people[], int size, char g) {
    cout << "Citizens with gender " << g << ":\n";
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (people[i].getGender() == g) {
            people[i].displayInfo();
            count++;
        }
    }
    if (count == 0) cout << "No citizens found.\n";
    cout << "\n";
}

int main() {
    const int size = 8;
    Person* people = new Person[size];

    people[0] = Person("Kovalenko", "Ivan", "Ivanovich", "Kharkiv, st. Rotorskya 10", 'M', "Higher", 1998);
    people[1] = Person("Shevchenko", "Maria", "Petrovna", "Kharkiv, st. Petlury 15", 'F', "Higher", 2001);
    people[2] = Person("Bondarenko", "Oleh", "Sergeyevich", "Kharkiv, st. Taras 20", 'M', "Secondary", 1985);
    people[3] = Person("Lysenko", "Anna", "Mykhailivna", "Kharkiv, st. Symonenko 5", 'F', "Higher", 1995);
    people[4] = Person("Horban", "Dmytro", "Olexandrovych", "Kharkiv, st. Sumska 30", 'M', "Higher", 2000);
    people[5] = Person("Pavlenko", "Natalia", "Vyacheslavivna", "Kharkiv, st. Universitetska 12", 'F', "Secondary", 1990);
    people[6] = Person("Markov", "Viktor", "Victorovich", "Kharkiv, st. Samostiyna 8", 'M', "Secondary", 1980);
    people[7] = Person("Volkova", "Elena", "Andreyevna", "Kharkiv, st. Nezalezhna 25", 'F', "Higher", 2002);

    cout << "All citizens:\n";
    for (int i = 0; i < size; i++) {
        people[i].displayInfo();
    }
    cout << "\n";

    displayPeopleByAge(people, size, 30);

    displayPeopleByEducation(people, size, "Higher");

    displayPeopleByGender(people, size, 'M');

    delete[] people;
}