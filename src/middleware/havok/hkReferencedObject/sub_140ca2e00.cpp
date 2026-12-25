// name: FindPathToNode  // src: GUESS (confidence: medium) (pushes the node, looks through its children, takes it off again when the target is not below it)
// Collects the way from a node down to the one looked for. 0 when it was found, 1 when not.
#include "global_names.h"  // global names
extern "C" void hkArrayUtil_reserveMore(void* allocator, void* array, int elementSize);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" char DAT_1420bce08[];

namespace {
struct Node_140ca2e00 {  // hkxNode  src: SHAPE
    unsigned char _pad_0[0x40];
    Node_140ca2e00** children;          // 40  src: GUESS (high)
    int childCount;                     // 48  src: GUESS (high)
};
struct Path_140ca2e00 {  // hkArray<Node*>
    const Node_140ca2e00** data;
    int size;
    int capacityAndFlags;
};
}

extern "C" int sub_140ca2e00(const Node_140ca2e00* node, const Node_140ca2e00* target /* src: GUESS (high) */, Path_140ca2e00* path /* src: GUESS (high) */) {
    if (path->size == (path->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, path, sizeof(void*));
    path->data[path->size++] = node;
    if (node == target)
        return 0;
    for (int i = 0; i < node->childCount; ++i)
        if (sub_140ca2e00(node->children[i], target, path) == 0)
            return 0;
    --path->size;
    return 1;
}
