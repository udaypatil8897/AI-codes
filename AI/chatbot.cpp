#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class ChatBot {
public:
    void greet() {
        cout << "Welcome to ShopEasy Customer Support!\n";
        cout << "How can I assist you today?\n";
        cout << "You can ask about: Order Status, Payment, Refund, Product Info, Exit\n";
    }

    void respond(const string& userInput) {
        string input = userInput;
        transform(input.begin(), input.end(), input.begin(), ::tolower);  // make lowercase

        if (input.find("order") != string::npos) {
            cout << "Your order is being processed and will be delivered within 3-5 business days.\n";
        } else if (input.find("payment") != string::npos) {
            cout << "We accept credit card, debit card, and PayPal. Let us know if you face any payment issues.\n";
        } else if (input.find("refund") != string::npos) {
            cout << "To request a refund, please visit your orders page and click on 'Request Refund'.\n";
        } else if (input.find("product") != string::npos) {
            cout << "We offer a wide range of products. Please specify the product category you are interested in.\n";
        } else if (input.find("exit") != string::npos) {
            cout << "Thank you for contacting ShopEasy! Have a great day!\n";
        } else {
            cout << "I'm sorry, I didn't understand your question. Can you please rephrase?\n";
        }
    }

    void chat() {
        string userInput;
        do {
            cout << "\nYou: ";
            getline(cin, userInput);
            respond(userInput);
        } while (userInput.find("exit") == string::npos);
    }
};

int main() {
    ChatBot bot;
    bot.greet();
    bot.chat();
    return 0;
}
