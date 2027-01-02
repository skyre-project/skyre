// name: hkp3AxisSweep::addPair_140c10f10  // src: GUESS (confidence: medium) (adds the handles (+0x10) of two nodes as a pair to an array)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c10f10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f10_a1 {
    unsigned char _pad_0[0x10];
    long long firstItem;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c10f10_a1) == 0x18, "Struct_140c10f10_a1 layout");
}

namespace {
// Struct_140c10f10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f10_a2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c10f10_a2) == 0x18, "Struct_140c10f10_a2 layout");
}

namespace {
// Struct_140c10f10_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10f10_a3 {
    unsigned char _pad_0[0x8];
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c10f10_a3) == 0x10, "Struct_140c10f10_a3 layout");
}

namespace {
// Struct_140c10f10_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10f10_v6 {
    long long firstItem;                    // 00  src: GUESS (low)
    long long secondItem;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c10f10_v6) == 0x10, "Struct_140c10f10_v6 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// Append a 16-byte {a1+0x10, other+0x10} record to the growable array at a3; returns other+0x10.
extern "C" long long sub_140c10f10(Struct_140c10f10_a1* self /* src: GUESS (medium) */, Struct_140c10f10_a2* other /* src: GUESS (medium) */, Struct_140c10f10_a3* object /* src: GUESS (low) */) {
    if (object->index == (object->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 0x10);
    int idx = object->index;
    Struct_140c10f10_v6* newPair = &((Struct_140c10f10_v6*)(*(char**)object))[(long long)idx];
    object->index = idx + 1;
    newPair->firstItem = self->firstItem;
    long long result = other->unk10;
    newPair->secondItem = result;
    return result;
}
