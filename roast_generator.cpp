#include <chrono>
#include <iostream>
#include <process.h>
#include <random>
#include <string>
#include <vector>

using namespace std;

string replaceNamePlaceholder(string roast, const string& name) {
    const string placeholder = "{name}";
    size_t position = roast.find(placeholder);

    while (position != string::npos) {
        roast.replace(position, placeholder.length(), name);
        position = roast.find(placeholder, position + name.length());
    }

    return roast;
}

int main() {
    vector<string> roastTemplates = {
        "{name}'s code runs so slowly that even dial-up internet feels fast.",
        "If laziness had a brand ambassador, it would be {name}.",
        "{name} doesn't debug code - they negotiate with bugs.",
        "{name} writes code so slow that even a turtle switched to Python.",
        "If procrastination were an Olympic sport, {name} would already have a gold medal.",
        "{name}'s debugging style is staring at the screen until the bug gets embarrassed and leaves.",
        "{name}'s keyboard has trust issues because even it doesn't know what is being typed.",
        "{name}'s code has more plot twists than a mystery movie.",
        "When {name} says 'it works on my machine,' even the machine looks surprised.",
        "{name}'s comments are so rare that historians are still searching for them."
    };

    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    if (name.empty()) {
        name = "Mystery Student";
    }

    random_device rd;
    auto currentTime = chrono::high_resolution_clock::now().time_since_epoch().count();
    seed_seq seed{
        rd(),
        static_cast<unsigned int>(currentTime),
        static_cast<unsigned int>(currentTime >> 32),
        static_cast<unsigned int>(_getpid())
    };
    mt19937 generator(seed);
    uniform_int_distribution<int> distribution(0, roastTemplates.size() - 1);

    int randomIndex = distribution(generator);
    string selectedRoast = roastTemplates[randomIndex];

    cout << "\nYour roast:\n";
    cout << replaceNamePlaceholder(selectedRoast, name) << endl;

    return 0;
}
