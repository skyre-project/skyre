// name: hkp3AxisSweep::beginOverlapCheckMarker  // src: GUESS (confidence: high) (tests both nodes for the marker bit, adds to the marker's overlap list, else reports the pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c10cd0: append a word (tagged-array path) or a 16-byte pair record (plain-array path), growing the array when full.
#include "global_names.h"  // global names

namespace {
// Struct_140c10cd0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10cd0_a4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140c10cd0_a4) == 0x14, "Struct_140c10cd0_a4 layout");
}

namespace {
// Struct_140c10cd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10cd0_a2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c10cd0_a2) == 0x18, "Struct_140c10cd0_a2 layout");
}

namespace {
// Struct_140c10cd0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c10cd0_a5 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140c10cd0_a5) == 0x10, "Struct_140c10cd0_a5 layout");
}

namespace {
// Struct_140c10cd0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10cd0_v11 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140c10cd0_v11) == 0x18, "Struct_140c10cd0_v11 layout");
}

namespace {
// Struct_140c10cd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10cd0_v9 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140c10cd0_v9) == 0x10, "Struct_140c10cd0_v9 layout");
}
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140c10cd0(char* grid /* src: GUESS (medium) */, Struct_140c10cd0_a2* node /* src: GUESS (medium) */, int pairIndex /* src: GUESS (medium) */, Struct_140c10cd0_a4* object /* src: GUESS (low) */, Struct_140c10cd0_a5* pairs /* src: GUESS (medium) */) {
    long long unk10 = object->unk10;
    long long result;
    if ((unk10 & 1) == 0) {
        if (pairs->unk08 == (pairs->unk0C & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)pairs, 0x10);
        Struct_140c10cd0_v9* entry = &((Struct_140c10cd0_v9*)(*(char**)pairs))[(pairs->unk08)++];
        entry->unk00 = node->unk10;
        result = *(long long*)&object->unk10;
        entry->unk08 = result;
    } else {
        Struct_140c10cd0_v11* pairList = (Struct_140c10cd0_v11*)(grid + (unk10 & 0xFFFFFFFFFFFFFFFELL));
        if (pairList->unk10 == (pairList->unk14 & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&pairList->unk08, 2);
        result = pairList->unk08;
        ((short*)result)[(pairList->unk10)++] = pairIndex;
    }
    return result;
}
