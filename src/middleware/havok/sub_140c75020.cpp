// name: hkSerializeMultiMap<unsigned __int64,int,hkPointerMap<unsigned __int64,int,hkContainerHeapAllocator>>::insert  // src: FO4_PDB (order: hkSerializeMultiMap<unsigned __int64,int,hkPointerMap<unsigned __int64,int,hkContainerHeapAllocator> >::insert; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 121, here 121)
// Adds an edge to the graph, in front of the others that start at the same node.
#include "havok_edges.h"

extern "C" int hkSerializeMultiMap_allocNode_74e00(havok::Edges* self);  // 140c74e00: a free element

extern "C" void sub_140c75020(havok::Edges* self, unsigned long long from, const int* to) {
    const int next = havok::Lookup(&self->firstEdge, from, havok::kNoEdge);
    const int added = hkSerializeMultiMap_allocNode_74e00(self);
    self->items.items[added].to = *to;
    self->items.items[added].next = next;
    havok::Insert(&self->firstEdge, from, added);
}
