#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    auto schedule=order({{1,2},{3},{3},{}});
    for (auto v:schedule.value()) std::cout << v << '\n';
}
