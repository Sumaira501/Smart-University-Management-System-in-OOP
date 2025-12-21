#include <iostream>
using namespace std;

class User {
protected:
    string name;
    int id;

public:
    User(string n, int i) {
        name = n;
        id = i;
        cout << "User constructor called" << endl;

    }

    void login() {
        cout << name << " logged in" << endl;
    }

    void logout() {
        cout << name << " logged out" << endl;
    }

  virtual ~User() {
        cout << "User destructor called" << endl;
    }
};

class Student : public User {
public:
    Student(string n, int i) : User(n, i) {
        cout << "Student constructor called" << endl;
    }

    void registerCourse() {
        cout << "Student registered course HAVING ID "<<id << endl;
    }

    ~Student() {
        cout << "Student destructor called" << endl;
    }
};

class Teacher : public User {
public:
    Teacher(string n, int i) : User(n, i) {
        cout << "Teacher constructor called" << endl;
    }

    void uploadMarks() {
        cout << "Teacher"<<name<<" uploaded marks of student" << endl;
    }

    ~Teacher() {
        cout << "Teacher destructor called" << endl;
    }
};

class Admin : public User {
public:
    Admin(string n, int i) : User(n, i) {
        cout << "Admin constructor called" << endl;
    }

    void manageSystem() {
        cout << "Admin "<<name<<"managing system having id "<<id << endl;
    }

    ~Admin() {
        cout << "Admin destructor called" << endl;
    }
};

int main() {

    cout << "Creating Student Object" << endl;
    Student s("Ayesha", 222);
    s.login();
    s.registerCourse();
    s.logout();

    cout << endl;

    cout << "Creating Teacher Object" << endl;
    Teacher t("Ali", 111);
    t.login();
    t.uploadMarks();
    t.logout();

    cout << endl;

    cout << "Creating Admin Object" << endl;
    Admin a("Sara", 333);
    a.login();
    a.manageSystem();
    a.logout();
    return 0;
}
