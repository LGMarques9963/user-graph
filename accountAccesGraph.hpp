#ifndef accountAccesGraph
#define accountAccessGraph

#include "account.hpp"
#include "credentail.hpp"
#include <vector>

class accountAccesGraph {
    struct Node {

    }
    enum class Color {
        Red,
        Green,
        Blue
    }
    struct Edge {
        Node parentNode;
        Node childNode;

    }
    private:
        std::vector<Node> memberNodes;
        std::vector<Edge> edges;

}