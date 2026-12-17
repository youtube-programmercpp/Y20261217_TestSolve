#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<int, std::string> src = { { 1, "one" }, { 2, "two" } };
    std::map<int, std::string> dst = { { 2, "TWO" } };

    auto nh = src.extract(2);
    auto res = dst.insert(std::move(nh));

    std::cout << src.size() << ", "
              << dst.size() << ", "
              << dst[2] << ", "
              << std::boolalpha << res.inserted << ", "
              << res.node.empty() << '\n';
}