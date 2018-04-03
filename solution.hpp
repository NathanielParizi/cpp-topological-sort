#pragma once

#include <optional>
#include <queue>
#include <vector>

namespace practice {

using Graph=std::vector<std::vector<std::size_t>>;
inline std::optional<std::vector<std::size_t>> order(const Graph& edges) {
    std::vector<std::size_t> incoming(edges.size()), result;
    for (const auto& row:edges) for (auto v:row) ++incoming.at(v);
    std::queue<std::size_t> ready;
    for (std::size_t i=0;i<edges.size();++i) if (!incoming[i]) ready.push(i);
    while (!ready.empty()) {
        auto v=ready.front(); ready.pop(); result.push_back(v);
        for (auto next:edges[v]) if (--incoming[next]==0) ready.push(next);
    }
    if (result.size()!=edges.size()) return std::nullopt;
    return result;
}

} // namespace practice
