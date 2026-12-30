// name: hkpWorldObject_SetPropertyByKey  // src: GUESS (confidence: medium) (replaces the value for a key in the array of 16-byte {key, value} pairs at +0xB8 or adds the pair)
// Find key in 16-byte {int key; void* val} array at obj+0xB8; update val or append (grow via sub_140aa3780).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b5d830_unkB8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5d830_unkB8_el {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140b5d830_unkB8_el) == 0x10, "Struct_140b5d830_unkB8_el layout");
}

namespace {
// Struct_140b5d830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d830_a1 {
    unsigned char _pad_0[0xB8];
    Struct_140b5d830_unkB8_el* slots;   // B8  src: GUESS (medium)
    int slotCount;                          // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140b5d830_a1) == 0xC8, "Struct_140b5d830_a1 layout");
}

namespace {
// Struct_140b5d830_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d830_e {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5d830_e) == 0x10, "Struct_140b5d830_e layout");
}

struct ArrData {
    char* data;
    int count;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b5d830(Struct_140b5d830_a1* slotTable /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, __int64 payload /* src: GUESS (medium) */) {
    int slotIdx = 0;
    __int64 n = slotTable->slotCount;
    if (n > 0) {
        char* p = (char*)slotTable->slots;
        __int64 probed = 0;
        while (*(int*)p != key) {
            ++slotIdx;
            ++probed;
            p += 0x10;
            if (probed >= n)
                goto notfound;
        }
        slotTable->slots[slotIdx].unk08 = payload;
        return 2LL * slotIdx;
    }
notfound:
    ArrData* d = (ArrData*)&slotTable->slots;
    if (slotTable->slotCount == (int)(d->cap & 0x3fffffffu)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 0x10);
        payload = payload;
    }
    int idx = d->count;
    Struct_140b5d830_e* e = &((Struct_140b5d830_e*)d->data)[(__int64)idx];
    d->count = idx + 1;
    e->payload = payload;
    e->key = key;
    return (__int64)(unsigned)(idx + 1);
}
