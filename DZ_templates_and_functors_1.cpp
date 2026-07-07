#include <iostream>
#include <vector>

template <typename T>
T sqr(T value) {
    return value * value;
}

template <typename T>
std::vector<T> sqr(const std::vector<T>& vec) {
    std::vector<T> result;
    result.reserve(vec.size());
    for (const auto& item : vec) {
        result.push_back(sqr(item));
    }
    return result;
}

template <typename T>
void print_vector(const std::vector<T>& vec) {
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i];
        if (i != vec.size() - 1) {
            std::cout << ", ";
        }
    }
}

int main() {
    int number = 4;
    std::cout << "[IN]: " << number << std::endl;
    std::cout << "[OUT]: " << sqr(number) << std::endl;

    std::vector<int> vec = { -1, 4, 8 };
    std::cout << "[IN]: ";
    print_vector(vec);
    std::cout << std::endl;

    std::vector<int> result_vec = sqr(vec);

    std::cout << "[OUT]: ";
    print_vector(result_vec);
    std::cout << std::endl;

    return 0;
}
