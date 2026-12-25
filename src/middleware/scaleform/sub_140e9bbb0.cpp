// name: GEdgeAA::findAdjacentTriangle  // src: GUESS (confidence: medium) (binary search for an edge in the paged table; the triangle on its other side or -1)
// Binary-search lookup of key in a paged 12-byte-entry table; returns value dword or 0xFFFFFFFF.
#include "skd_ints.h"

namespace {
// Struct_140e9bbb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9bbb0_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x20];
    void* unk60;                        // 60
    long long unk68;                    // 68
};
static_assert(sizeof(Struct_140e9bbb0_a1) == 0x70, "Struct_140e9bbb0_a1 layout");
}
extern "C" unsigned int sub_140e9bbb0(Struct_140e9bbb0_a1* self, unsigned int key) {
    Struct_140e9bbb0_a1* a1 = self;
    unsigned int** pages = (unsigned int**)a1->unk38;
    s64 v3 = 0;
    unsigned int* kq = pages[(unsigned long long)key >> 10] + 3 * (key & 0x3FF);
    unsigned int v8 = kq[1];
    unsigned int v9 = kq[0];
    s64 v6 = a1->unk68;
    unsigned int* idx = (unsigned int*)a1->unk60;

    while (v6 > 0) {
        s64 v10 = (unsigned long long)(v6 >> 1) + v3;
        unsigned int id = idx[v10];
        unsigned int* e = pages[(unsigned long long)id >> 10] + 3 * (id & 0x3FF);
        bool v12 = e[0] < v8;
        if (e[0] == v8)
            v12 = e[1] < v9;
        if (v12) {
            v3 = v10 + 1;
            v6 += 0xFFFFFFFFFFFFFFFFull - (unsigned long long)(v6 >> 1);
        } else {
            v6 >>= 1;
        }
    }

    if (v3 < (unsigned long long)a1->unk68) {
        unsigned int id = idx[v3];
        unsigned int* e = pages[(unsigned long long)id >> 10] + 3 * (id & 0x3FF);
        if (e[0] == v8 && e[1] == v9)
            return e[2];
    }
    return 0xFFFFFFFFu;
}
