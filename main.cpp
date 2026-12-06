
#include <iostream>
#include <string>
using namespace std;

struct TestResult {
    string testName;
    float value;
};

class Sample {
private:
    int sampleID;
    string patientName;
    string sampleType;

    TestResult* results;
    int count;

public:

    Sample(int id, string name, string type, int n) {

        sampleID = id;
        patientName = name;
        sampleType = type;
        count = n;

        results = new TestResult[count];

        cout << "\nSample created successfully!\n";
        cout << "Parameterized constructor called.\n";
    }

    void addResults() {

        for (int i = 0; i < count; i++) {

            cout << "\nEnter test name: ";
            cin >> results[i].testName;

            cout << "Enter test value: ";
            cin >> results[i].value;
        }
    }

    void displaySample() {

        cout << "\n================================\n";
        cout << "       LABORATORY REPORT\n";
        cout << "================================\n";

        cout << "Sample ID: " << sampleID << endl;
        cout << "Patient Name: " << patientName << endl;
        cout << "Sample Type: " << sampleType << endl;

        cout << "\nTest Results:\n";

        for (int i = 0; i < count; i++) {

            cout << results[i].testName
                 << " : "
                 << results[i].value << endl;
        }

        cout << "================================\n";
    }

    ~Sample() {

        delete[] results;

        cout << "\nDestructor called for Sample ID: "
             << sampleID << endl;
    }
};

// Main function
int main() {

    cout << "====================================\n";
    cout << " CLINICAL LABORATORY TRACKING SYSTEM\n";
    cout << "====================================\n";

    int id, n;
    string name, type;

    cout << "\nEnter Sample ID: ";
    cin >> id;

    cout << "Enter Patient Name: ";
    cin >> name;

    cout << "Enter Sample Type (Blood/Urine): ";
    cin >> type;

    cout << "Enter Number of Tests: ";
    cin >> n;

    // Creating object
    Sample sample1(id, name, type, n);

    // Entering test results
    sample1.addResults();

    // Displaying report
    sample1.displaySample();

    return 0;
}
