
#include <iostream>
#include <string>
using namespace std;

#define MAX 100

// Structure for test results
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
    int count;
    int resultCount;

public:

    // Default constructor
    Sample() {
        sampleID = 0;
        patientName = "Unknown";
        sampleType = "Unknown";
        count = 0;
        resultCount = 0;
        results = nullptr;

        cout << "Default constructor called\n";
    }

    // Parameterized constructor
    Sample(int id, string name, string type, int n) {

        sampleID = id;
        patientName = name;
        sampleType = type;

        count = n;
        resultCount = 0;

        results = new TestResult[count];

        cout << "Parameterized constructor called\n";
    }

    // Copy constructor - Deep Copy
    Sample(const Sample& obj) {

        sampleID = obj.sampleID;
        patientName = obj.patientName;
        sampleType = obj.sampleType;

        count = obj.count;
        resultCount = obj.resultCount;

        results = (count > 0) ? new TestResult[count] : nullptr;

        for (int i = 0; i < resultCount; i++) {
            results[i] = obj.results[i];
        }

        cout << "Copy constructor called\n";
    }

    // Method chaining using this pointer
    Sample& addResult(string name, float value) {

        if (resultCount >= count) {
            cout << "Test limit reached!\n";
            return *this;
        }

        results[resultCount].testName = name;
        results[resultCount].value = value;

        resultCount++;

        return *this;
    }

    // Change sample ID for duplicate
    void setSampleID(int id) {
        sampleID = id;
    }

    // Return sample ID
    int getSampleID() const {
        return sampleID;
    }

    // Update a test result
    void updateResult(int index, float value) {

        if (index >= 0 && index < resultCount) {
            results[index].value = value;
            cout << "Result updated successfully!\n";
        }
        else {
            cout << "Invalid result index!\n";
        }
    }

    // Display sample report
    void displaySample() {

        cout << "\n========== SAMPLE REPORT ==========\n";

        cout << "Sample ID: " << sampleID << endl;
        cout << "Patient Name: " << patientName << endl;
        cout << "Sample Type: " << sampleType << endl;

        cout << "\nTest Results:\n";

        for (int i = 0; i < resultCount; i++) {

            cout << i << ". "
                 << results[i].testName
                 << " : "
                 << results[i].value << endl;
        }

        cout << "===================================\n";
    }

    // Destructor
    ~Sample() {

        delete[] results;

        cout << "Destructor called for Sample ID: "
             << sampleID << endl;
    }
};


// Laboratory class
class Laboratory {

private:

    // Array of pointers to Sample objects
    Sample* samples[MAX];

    int sampleCount;

public:

    // Laboratory constructor
    Laboratory() {

        sampleCount = 0;

        for (int i = 0; i < MAX; i++) {
            samples[i] = nullptr;
        }

        cout << "\nLaboratory created successfully!\n";
    }

    // Add a new sample
    void addSample() {

        if (sampleCount >= MAX) {
            cout << "Laboratory sample limit reached!\n";
            return;
        }

        int id, n;
        string name, type;

        cout << "\nEnter Sample ID: ";
        cin >> id;

        if (findSample(id) != -1) {
            cout << "Sample ID already exists!\n";
            return;
        }

        cout << "Enter Patient Name: ";
        getline(cin >> ws, name);

        cout << "Enter Sample Type (Blood/Urine): ";
        cin >> type;

        cout << "Enter Number of Tests: ";
        cin >> n;

        if (n <= 0 || n > 100) {
            cout << "Invalid number of tests!\n";
            return;
        }

        // Create sample dynamically
        samples[sampleCount] =
            new Sample(id, name, type, n);

        cout << "\nEnter Test Results:\n";

        string test;
        float value;

        for (int i = 0; i < n; i++) {

            cout << "\nTest Name: ";
            getline(cin >> ws, test);

            cout << "Test Value: ";
            cin >> value;

            samples[sampleCount]->addResult(test, value);
        }

        sampleCount++;

        cout << "\nSample added successfully!\n";
    }

    // Find sample by ID
    int findSample(int id) {

        for (int i = 0; i < sampleCount; i++) {

            if (samples[i]->getSampleID() == id) {
                return i;
            }
        }

        return -1;
    }

    // Display all samples
    void displayAllSamples() {

        if (sampleCount == 0) {
            cout << "\nNo samples available!\n";
            return;
        }

        for (int i = 0; i < sampleCount; i++) {
            samples[i]->displaySample();
        }
    }

    // Search sample
    void searchSample() {

        int id;

        cout << "\nEnter Sample ID to search: ";
        cin >> id;

        int index = findSample(id);

        if (index != -1) {

            cout << "\nSample Found!\n";
            samples[index]->displaySample();
        }
        else {
            cout << "\nSample not found!\n";
        }
    }

    // Duplicate sample using copy constructor
    void duplicateSample() {

        if (sampleCount >= MAX) {
            cout << "Laboratory sample limit reached!\n";
            return;
        }

        int id, newID;

        cout << "\nEnter Original Sample ID: ";
        cin >> id;

        int index = findSample(id);

        if (index == -1) {
            cout << "Original sample not found!\n";
            return;
        }

        cout << "Enter New ID for Duplicate: ";
        cin >> newID;

        if (findSample(newID) != -1) {
            cout << "This ID already exists!\n";
            return;
        }

        // Copy constructor is called here
        samples[sampleCount] =
            new Sample(*samples[index]);

        // Give duplicate a separate ID
        samples[sampleCount]->setSampleID(newID);

        sampleCount++;

        cout << "\nSample duplicated successfully!\n";
    }

    // Update test result
    void modifySampleResult() {

        int id, index;
        float value;

        cout << "\nEnter Sample ID: ";
        cin >> id;

        int sampleIndex = findSample(id);

        if (sampleIndex == -1) {
            cout << "Sample not found!\n";
            return;
        }

        cout << "Enter Test Result Index (starting from 0): ";
        cin >> index;

        cout << "Enter New Value: ";
        cin >> value;

        samples[sampleIndex]->updateResult(index, value);
    }

    // Laboratory destructor
    ~Laboratory() {

        cout << "\nClosing Laboratory...\n";

        for (int i = 0; i < sampleCount; i++) {
            delete samples[i];
        }

        cout << "Laboratory closed successfully!\n";
    }
};


// Main function
int main() {

    Laboratory lab;

    int choice;

    do {

        cout << "\n====================================\n";
        cout << " CLINICAL LABORATORY TRACKING SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Add New Sample\n";
        cout << "2. Display All Samples\n";
        cout << "3. Search Sample\n";
        cout << "4. Duplicate Sample\n";
        cout << "5. Modify Test Result\n";
        cout << "6. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                lab.addSample();
                break;

            case 2:
                lab.displayAllSamples();
                break;

            case 3:
                lab.searchSample();
                break;

            case 4:
                lab.duplicateSample();
                break;

            case 5:
                lab.modifySampleResult();
                break;

            case 6:
                cout << "\nExiting Application...\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
