// name: BSScript::Internal::VirtualMachine::ContainsKeyInSortedTree  // src: GUESS (confidence: low) (walks a B-tree-like node chain with binary search on 64-bit keys, returns 1 on exact match)
// sub_1414ca640: walks a chain of sorted-key nodes (count at +0x68, keys at +0, children at +0x30) and returns 1 if *key is found.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1414ca640_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ca640_node {
    unsigned char _pad_0[0x68];
    unsigned int count;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca640_node) == 0x6C, "Struct_1414ca640_node layout");
}

namespace {
// Struct_1414ca640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca640_self {
    unsigned char _pad_0[0x10];
    void* root;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca640_self) == 0x18, "Struct_1414ca640_self layout");
}

extern "C" char sub_1414ca640(Struct_1414ca640_self* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    char* node = (char*)self->root;  // src: GUESS (medium) first node in the chain
    if (!node) return 0;
    for (;;) {
        unsigned int cnt = ((Struct_1414ca640_node*)node)->count;  // src: GUESS (high) key count at +0x68
        unsigned int lo = 0;  // src: GUESS (medium) binary search low bound
        unsigned int hi = cnt;  // src: GUESS (medium) binary search high bound
        if (cnt) {
            unsigned long long key = *keyPtr;  // src: GUESS (medium) search key value
            unsigned int lowerBound;  // src: GUESS (medium) lower-bound index result
            do {
                unsigned int mid = (hi + lo) >> 1;  // src: GUESS (medium) midpoint
                lowerBound = mid;
                if (key > *(unsigned long long*)(node + 8 * (unsigned long long)mid))
                    lowerBound = hi;
                hi = lowerBound;
                if (key > *(unsigned long long*)(node + 8 * (unsigned long long)mid))
                    lo = mid + 1;
            } while (lo < lowerBound);
            if (lowerBound < cnt && *(unsigned long long*)(node + 8 * (unsigned long long)lowerBound) == key)
                return 1;
        }
        // descend to the child slot selected by the search
        node = *(char**)(node + 8 * (unsigned long long)hi + 0x30);
        if (!node) return 0;
    }
}
