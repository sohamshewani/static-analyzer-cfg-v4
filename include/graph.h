```cpp
#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <unordered_map>
#include <string>

// Forward declarations
namespace cfg {
class Node;
}

namespace cfg {
class Graph {
public:
    Graph() = default;
    ~Graph();

    void addNode(const std::string& name);
    void addEdge(const std::string& from, const std::string& to);

    std::vector<std::string> getNodes() const;
    std::vector<std::string> getEdges(const std::string& node) const;

    void printGraph() const;

private:
    std::unordered_map<std::string, cfg::Node> nodes_;  // Node name to node object
};
}

#endif // GRAPH_H
```
