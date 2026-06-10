#include <iostream>
#include <fstream>

#include "json.hpp"

using json = nlohmann::json;

std::string linear_search(json dictionary, std::string word) {
    for (const auto [key, item]: dictionary.items()) {
        if (word == key) {
            std::string meaning = item["meaning"];
            return meaning;
        }
    }

    return "";
}

int main() {

    std::string input_word;
    std::cout << "Input a word: ";
    std::cin >> input_word;

    std::fstream json_file("dictionary.json");

    json dictionary = json::parse(json_file);

    std::string meaning = linear_search(dictionary, input_word);

    if (meaning == "") {
        std::cout << "Cannot find the meaning of " << input_word << std::endl;
    }
    else {
        std::cout << input_word << ": " << meaning << std::endl;
    }

    return 0;
}

