#include<iostream>
#include<fstream>
#include<vector>

void swap(long& a, long& b) {
    long tmp = a;
    a = b;
    b = tmp;
}

void adjust(std::vector<long>& array, int root, int endnode) {
    long root_value = array[root];
    while (2*root < endnode) {
        long c_root = 2*root;
        if ((array[c_root] < array[c_root+1])) {
            c_root = c_root + 1;
        }
        if (array[c_root] < root_value) {
            break;
        }
        array[root] = array[c_root];
        root = c_root;
    }
    array[root] = root_value;
}

void heapsort(std::vector<long>& array) {
    int N = array.size();

    for (int r = N/2; r >= 0; r--) {
        adjust(array, r, N);
    }

    for (int i = N-1; i > 0; i--) {
        swap(array[0], array[i]);
        adjust(array, 0, i-1);
    }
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

    heapsort(array);

    std::fstream output_file("output.txt", std::ios_base::out);
    for (const long& value: array) {
        output_file << value << " "; 
    }

    input_file.close();
    output_file.close();

    return 0;
}
