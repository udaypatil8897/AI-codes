#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class MedicalExpertSystem {
public:
    void greet() {
        cout << "Welcome to the Simple Medical Diagnosis Expert System!\n";
        cout << "Please answer the following questions with 'yes' or 'no'.\n";
    }

    string getInput(const string& question) {
        string answer;
        cout << question << " (yes/no): ";
        cin >> answer;
        transform(answer.begin(), answer.end(), answer.begin(), ::tolower);
        return answer;
    }

    void diagnose() {
        string fever = getInput("Do you have a fever?");
        string cough = getInput("Do you have a cough?");
        string breath = getInput("Do you have shortness of breath?");
        string headache = getInput("Do you have a headache?");
        string soreThroat = getInput("Do you have a sore throat?");
        string fatigue = getInput("Do you feel fatigued?");

        cout << "\nDiagnosis:\n";

        if (fever == "yes" && cough == "yes" && breath == "yes") {
            cout << "You might have COVID-19. Please consult a doctor and consider testing.\n";
        } else if (fever == "yes" && headache == "yes" && soreThroat == "yes") {
            cout << "You might have the Flu. Rest and stay hydrated.\n";
        } else if (soreThroat == "yes" && cough == "yes" && fever == "no") {
            cout << "You might have a Common Cold.\n";
        } else if (fatigue == "yes" && headache == "yes" && fever == "no") {
            cout << "You might be experiencing Fatigue or Stress.\n";
        } else if (fever == "yes" && headache == "yes" && fatigue == "yes") {
            cout << "You might have Flu-like symptoms. Please monitor your health and consult a doctor if it worsens.\n";
        } else {
            cout << "Symptoms are unclear. Please consult a medical professional.\n";
        }
    }
};

int main() {
    MedicalExpertSystem expert;
    expert.greet();
    expert.diagnose();
    return 0;
}
