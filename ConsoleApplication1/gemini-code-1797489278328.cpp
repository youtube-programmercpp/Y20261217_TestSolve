#include <iostream>
#include <utility>

int main() {
    int arr[2] = { 10, 20 };
    const auto& [a, b] = arr;
    arr[0] = 99;

    auto [c, d] = std::make_pair(arr[0], arr[1]);
    c = 55;

    std::cout << a << ", " << arr[0] << '\n';
}