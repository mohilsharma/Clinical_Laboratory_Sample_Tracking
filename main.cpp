
#include <iostream>
#include <string>
using namespace std;

// Structure to store test results
struct TestResult {
    string testName;
    float value;
};

// Sample class
class Sample {

private:
    int sampleID;
    string patientName;
    string sampleType;

    TestResult* results;

    int count;        // Maximum array capacity
    int resultCount;  // Number of results entered

public:

    // 1. Default constructor
    Sample() {

        sampleID = 0;
        patientName = "Unknown";
        sampleType = "Unknown";

        count = 0;
        resultCount = 0;

        results = nullptr;

        cout << "Default constructor called\n";
    }

    // 2. Parameterized constructor
    Sample(int id, string name, string type, int n) {

        sampleID = id;
        patientName = name;
        sampleType = type;

        count = n;
        resultCount = 0;

        results = new TestResult[count];

        cout << "Parameterized constructor called\n";
    }

    // 3. Copy constructor - DEEP COPY
    Sample(const Sample& obj) {

        sampleID = obj.sampleID;
        patientName = obj.patientName;
        sampleType = obj.sampleType;

        count = obj.count;
        resultCount = obj.resultCount;

        // Allocate separate memory
        results = new TestResult[count];

        // Copy all entered results
        for (int i = 0; i < resultCount; i++) {
            results[i] = obj.results[i];
        }

        cout << "Copy constructor called\n";
    }

    // 4. this pointer and method chaining
    Sample& addResult(string name, float value) {

        if (resultCount >= count) {
            cout << "Test result limit reached!\n";
            return *this;
        }

        results[resultCount].testName = name;
        results[resultCount].value = value;

        resultCount++;

        return *this;
    }

    // 5. Display sample information
    void displaySample() {

        cout << "\n========== SAMPLE REPORT ==========\n";

        cout << "Sample ID: " << sampleID << endl;
        cout << "Patient Name: " << patientName << endl;
        cout << "Sample Type: " << sampleType << endl;

        cout << "\nTest Results:\n";

        for (int i = 0; i < resultCount; i++) {

            cout << results[i].testName
                 << " : "
                 << results[i].value << endl;
        }

        cout << "===================================\n";
    }

    // 6. Modify result to demonstrate deep copy
    void updateResult(int index, float newValue) {

        if (index >= 0 && index < resultCount) {
            results[index].value = newValue;
        }
        else {
            cout << "Invalid result index!\n";
        }
    }

    // 7. Destructor
    ~Sample() {

        delete[] results;

        cout << "Destructor called for Sample ID: "
             << sampleID << endl;
    }
};

// Main function
int main() {

    cout << "\nCLINICAL LABORATORY TRACKING SYSTEM\n";

    // Create original sample
    Sample sample1(101, "Rahul", "Blood", 3);

    // Chained result entry
    sample1.addResult("Hemoglobin", 14.5)
           .addResult("Glucose", 95)
           .addResult("Cholesterol", 180);

    cout << "\nORIGINAL SAMPLE:\n";
    sample1.displaySample();

    // Create duplicate sample
    cout << "\nDuplicating sample...\n";

    Sample sample2(sample1);

    // Modify duplicate sample
    sample2.updateResult(0, 20.0);

    cout << "\nORIGINAL SAMPLE AFTER DUPLICATION:\n";
    sample1.displaySample();

    cout << "\nDUPLICATE SAMPLE AFTER MODIFICATION:\n";
    sample2.displaySample();

    return 0;
}
