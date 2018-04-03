#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    assert(!order({{1},{0}}));
    assert(order({})->empty());
    assert((order({{1,2},{3},{3},{}}).value()==std::vector<std::size_t>{0,1,2,3}));
}
