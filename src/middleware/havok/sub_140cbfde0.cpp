// name: hkObjectResource_AddCallback  // src: GUESS (confidence: low) (adds a pair of pointers to the array at +0x88)
// sub_140cbfde0: append (a2,a3) pair to array at this+0x88 (grow via sub_140aa3780 when full); returns new count
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbfde0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbfde0_a1 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cbfde0_a1) == 0x90, "Struct_140cbfde0_a1 layout");
}

namespace {
// Struct_140cbfde0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbfde0_p {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140cbfde0_p) == 0x10, "Struct_140cbfde0_p layout");
}

namespace {
// Struct_140cbfde0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbfde0_slot {
    long long slotKey;                    // 00  src: GUESS (low)
    long long slotValue;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cbfde0_slot) == 0x10, "Struct_140cbfde0_slot layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140cbfde0(Struct_140cbfde0_a1* resource /* src: GUESS (medium) */, long long slotKey /* src: GUESS (medium) */, long long slotValue /* src: GUESS (medium) */) {
    Struct_140cbfde0_p* p = (Struct_140cbfde0_p*)&resource->unk88;
    if (p->unk08 == (p->unk0C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)p, 0x10);
    Struct_140cbfde0_slot* slot = &((Struct_140cbfde0_slot*)(*(char**)p))[(long long)p->unk08];
    unsigned result = p->unk08 + 1;
    p->unk08 = result;
    slot->slotKey = slotKey;
    slot->slotValue = slotValue;
    return result;
}
