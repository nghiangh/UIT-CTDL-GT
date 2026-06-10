#include <iostream>
#include <fstream>
#include <vector>

// std::vector, std::array, std::list - container

// reference operator
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

std::vector<int> bubble_sort(std::vector<int> a) {
    int n = a.size();
    for (int i = 0; i < n-1; i++) {
        for (int j = n-1; j > i; j--) {
            if (a[j-1] < a[j]) {
                swap(a[j-1], a[j]);
            }
        }
    }

    return a;
}

int main() {
    std::fstream input_file("input.txt", std::ios_base::in);

    size_t n;
    input_file >> n;

    std::vector<int> a;

    for (size_t i = 0; i < n; i++) {
        int value;
        input_file >> value;
        a.push_back(value);
    }

    input_file.close();

    std::vector<int> sorted_a =  bubble_sort(a);

    std::fstream output_file("output-bai-1.txt", std::ios_base::out);
    // for-each loop
    for (int a_i: sorted_a) {
        output_file << a_i << " ";
    }
    output_file.close();

    return 0;
}

