// havok_edges.h -- a graph: for every node a list of the nodes it leads to, all lists in one array.
// src: GUESS (confidence: medium) (how sub_140c74c60, sub_140c74e00 and sub_140c75020 use it; HAVOK_SDK: hkPointerMultiMap)
#pragma once
#include <stddef.h>
#include "havok_map.h"

namespace havok {

constexpr int kNoEdge = -1;

struct Edge {
    int to;    // 00
    int next;  // 04  the next edge from the same node
};
struct Edges {
    clib::hkArrayOf<Edge> items;  // 00
    clib::hkMapOf firstEdge;      // 10
    int firstFree;                // 20
};
static_assert(offsetof(Edges, firstFree) == 0x20, "Edges layout");

}  // namespace havok

extern "C" int hkSerializeMultiMap_getFirstIndex_74d10(const havok::Edges* self, int from);  // 140c74d10: the first edge of a node
