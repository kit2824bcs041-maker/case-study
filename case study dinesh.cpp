#include <iostream>
#include <cstring>
using namespace std;

class Connection {
    char* resourceName;  // dynamically allocated resource
public:
    // Constructor: allocates dynamic memory
    Connection(const char* name) {
        resourceName = new char[strlen(name) + 1];
        strcpy(resourceName, name);
        cout << "Connection created to: " << resourceName << endl;
    }

    // Copy Constructor: performs deep copy
    Connection(const Connection& other) {
        resourceName = new char[strlen(other.resourceName) + 1];
        strcpy(resourceName, other.resourceName);
        cout << "Connection cloned: " << resourceName << endl;
    }

    // Destructor: frees allocated memory
    ~Connection() {
        cout << "Connection closed: " << resourceName << endl;
        delete[] resourceName;
    }

    // Display function
    void show() {
        cout << "Active Connection: " << resourceName << endl;
    }
};

int main() {
    Connection conn1("Server_A");    // original connection
    conn1.show();

    Connection conn2 = conn1;        // copy constructor invoked (cloning)
    conn2.show();

    return 0;
}
