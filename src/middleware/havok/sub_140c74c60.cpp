// name: DependsOn  // src: GUESS (confidence: medium) (searches a graph for a way from one number to another)
// Whether there is a way through the graph from `from` to `to`. `visited` holds the nodes that were looked at already.
#include "havok_edges.h"

extern "C" int sub_140c74c60(int to, int from, const havok::Edges* edges, clib::hkMapOf* visited) {
    const int slot = hkMapBase_findKey(visited, (const void*)(long long)from);
    if (havok::IsValid(*visited, slot)) return 0;
    havok::Insert(visited, from, 0);
    for (int i = hkSerializeMultiMap_getFirstIndex_74d10(edges, from); i != havok::kNoEdge; i = edges->items.items[i].next) {
        const int neighbour = edges->items.items[i].to;
        if (neighbour == to || sub_140c74c60(to, neighbour, edges, visited)) return 1;
    }
    return 0;
}
