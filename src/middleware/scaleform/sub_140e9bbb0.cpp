// name: GEdgeAA::findAdjacentTriangle  // src: GUESS (confidence: medium) (binary search for an edge in the paged table; the triangle on its other side or -1)
// Binary-search lookup of key in a paged 12-byte-entry table; returns value dword or 0xFFFFFFFF.
#include "skd_ints.h"

namespace {
// Struct_140e9bbb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9bbb0_a1 {
    unsigned char _pad_0[0x38];
    void* pages;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x20];
    void* sortedIndices;                        // 60  src: GUESS (medium)
    long long span;                    // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9bbb0_a1) == 0x70, "Struct_140e9bbb0_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e9bbb0(Struct_140e9bbb0_a1* self, unsigned int key) {
    Struct_140e9bbb0_a1* index = self;
    unsigned int** pages = (unsigned int**)index->pages;
    s64 lowPos = 0;
    unsigned int* kq = pages[(unsigned long long)key >> 10] + 3 * (key & 0x3FF);
    unsigned int keyA = kq[1];
    unsigned int keyB = kq[0];
    s64 span = index->span;
    unsigned int* idx = (unsigned int*)index->sortedIndices;

    while (span > 0) {
        s64 midPos = (unsigned long long)(span >> 1) + lowPos;
        unsigned int id = idx[midPos];
        unsigned int* e = pages[(unsigned long long)id >> 10] + 3 * (id & 0x3FF);
        bool lessThan = e[0] < keyA;
        if (e[0] == keyA)
            lessThan = e[1] < keyB;
        if (lessThan) {
            lowPos = midPos + 1;
            span += 0xFFFFFFFFFFFFFFFFull - (unsigned long long)(span >> 1);
        } else {
            span >>= 1;
        }
    }

    if (lowPos < (unsigned long long)index->span) {
        unsigned int id = idx[lowPos];
        unsigned int* e = pages[(unsigned long long)id >> 10] + 3 * (id & 0x3FF);
        if (e[0] == keyA && e[1] == keyB)
            return e[2];
    }
    return 0xFFFFFFFFu;
}
