// name: BTree_ContainsKey  // src: GUESS (confidence: medium) (descends a B-tree from self+0x10 with binary search per node, returns whether the 32-bit key is pres)
// B-tree lookup for a 32-bit key.
#include "types/Struct_141498fc0.h"
#include <stdint.h>

namespace {
// Struct_1414ca5b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ca5b0_node {
    unsigned char _pad_0[0x68];
    unsigned int count;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca5b0_node) == 0x6C, "Struct_1414ca5b0_node layout");
}

extern "C" bool sub_1414ca5b0(Struct_141498fc0* self /* src: GUESS (medium) */, const unsigned int* keyPtr /* src: GUESS (medium) */) {
    uintptr_t node = (uintptr_t)self->root;  // src: GUESS (medium) root node pointer
    if (!node)
        return false;
    bool found = false;  // src: GUESS (medium) lookup result
    for (;;) {
        // Each node stores a sorted key array at +4 with its count at +0x68.
        unsigned int count = ((Struct_1414ca5b0_node*)node)->count;  // src: GUESS (medium) keys in node
        unsigned int lo = 0;  // src: GUESS (high) binary search low bound
        unsigned int hi = count;  // src: GUESS (high) binary search high bound
        if (count != 0) {
            unsigned int key = *keyPtr;  // src: GUESS (medium) key being searched
            do {
                unsigned int mid = (hi + lo) >> 1;  // src: GUESS (high) midpoint
                unsigned int next_hi = mid;  // src: GUESS (medium) candidate new upper bound
                if (key > *(unsigned int*)(node + 4ULL * mid))
                    next_hi = hi;
                hi = next_hi;
                if (key > *(unsigned int*)(node + 4ULL * mid))
                    lo = mid + 1;
            } while (lo < hi);
            if (hi < count && *(unsigned int*)(node + 4ULL * hi) == key) {
                found = true;
                break;
            }
        }
        // Child pointers start at +0x20 and are 8 bytes apart.
        node = *(uintptr_t*)(node + 8ULL * hi + 0x20);  // src: GUESS (medium) child node
        if (!node)
            break;
    }
    return found;  // src: GUESS (low)
}
