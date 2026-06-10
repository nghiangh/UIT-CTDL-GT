#include<iostream>
#include<fstream>
#include<vector>

void swap(long& a, long& b) {
    long tmp = a;
    a = b;
    b = tmp;
}

void quicksort(std::vector<long>& array, long L, long R) {
    if (L >= R) {
        return;
    }

    srand(std::time(0));
    int pivot_index = (rand() % (R - L + 1)) + L;

    long pivot = array[pivot_index];

    int i = L, j = R;
    while (i <= j) {
        while ((array[i] >= pivot)) {
            i++;
        }
        while ((array[j] <= pivot)) {
            j--;
        }

        if (i <= j) {
            if (i < j) {
                swap(array[i], array[j]);
            }
            i++;
            j--;
        }
    }
    quicksort(array, L, j);
    quicksort(array, i, R);
}

int main() {

    std::fstream input_file("input.txt", std::ios_base::in);

    std::vector<long> array;
    long N = 0;

    input_file >> N;
    for (int i = 0; i < N; i++) {
        long value = 0;
        input_file >> value;
        array.push_back(value);
    }

    quicksort(array, 0, N-1);

    std::fstream output_file("output.txt", std::ios_base::out);
    for (const long& value: array) {
        output_file << value << " "; 
    }

    input_file.close();
    output_file.close();

    return 0;
}

