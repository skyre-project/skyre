// name: hkp3AxisSweep::beginOverlap  // src: LE_MAP (matched by reading the code, confidence: high: adds the handles of two nodes to the list of new pairs)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c10e90: append a {a1+0x10, a2+0x10} pair to growable array at a3 (grow via sub_140aa3780 when full); returns a2+0x10
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c10e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10e90_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c10e90_a1) == 0x18, "Struct_140c10e90_a1 layout");
}

namespace {
// Struct_140c10e90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10e90_a2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c10e90_a2) == 0x18, "Struct_140c10e90_a2 layout");
}

namespace {
// Struct_140c10e90_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10e90_v6 {
    void* first;                        // 00  src: GUESS (low)
    void* second;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10e90_v6) == 0x10, "Struct_140c10e90_v6 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

namespace {
struct ArrHdr {
    void** data;
    int count;
    unsigned int cap;
};
}

extern "C" long long sub_140c10e90(Struct_140c10e90_a1* self /* src: GUESS (medium) */, Struct_140c10e90_a2* other /* src: GUESS (medium) */, ArrHdr* pairs /* src: GUESS (medium) */) {
    ArrHdr* h = pairs;
    if (h->count == (int)(h->cap & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)pairs, 16);
    int i = h->count;
    Struct_140c10e90_v6* newPair = &((Struct_140c10e90_v6*)h->data)[(long long)i];
    h->count = i + 1;
    newPair->first = self->unk10;
    long long result = other->unk10;
    newPair->second = (void*)result;
    return result;
}
