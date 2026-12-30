// name: BSScaleformData::ScaleBy  // src: GUESS (confidence: low) (multiplies 64-bit and 32-bit fields across three arrays by one scale factor, returns this)
#include "skd_ints.h"
// Scales the 64-bit/32-bit fields of three object arrays by a2 in place; returns this.

namespace {
// Struct_140e58f50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e58f50_entry {
    unsigned char _pad_0[0x20];
    void* elements;                        // 20  src: GUESS (medium)
    unsigned long long elementCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58f50_entry) == 0x30, "Struct_140e58f50_entry layout");
}

namespace {
// Struct_140e58f50_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58f50_entryList {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58f50_entryList) == 0x20, "Struct_140e58f50_entryList layout");
}

namespace {
// Struct_140e58f50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58f50_self {
    unsigned char _pad_0[0x58];
    void* entryList;                        // 58  src: GUESS (low)
    void* listB;                        // 60  src: GUESS (low)
    void* listC;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140e58f50_self) == 0x70, "Struct_140e58f50_self layout");
}
extern "C" void* sub_140e58f50(Struct_140e58f50_self* obj /* src: GUESS (medium) */, unsigned int scale /* src: GUESS (medium) */) {
    Struct_140e58f50_self* self = obj;  // src: GUESS (medium)
    u64 scale64 = scale;  // src: GUESS (medium)
    Struct_140e58f50_entryList* entryList = (Struct_140e58f50_entryList*)self->entryList;  // src: GUESS (low)
    for (unsigned long long entryIdx = 0; entryIdx < entryList->count; ++entryIdx) {
        u64 subCount = 0;  // src: GUESS (low)
        Struct_140e58f50_entry* entry = (Struct_140e58f50_entry*)((char**)entryList->entries)[entryIdx];  // src: GUESS (low)
        if (entry->elementCount) {
            u64 subOffset = 0;  // src: GUESS (low)
            do {
                subOffset += 0x10;
                ++subCount;
                *(unsigned long long*)((char*)entry->elements + subOffset - 8) *= scale64;
            } while (subCount < entry->elementCount);
        }
    }
    Struct_140e58f50_entryList* listB = (Struct_140e58f50_entryList*)self->listB;  // src: GUESS (low)
    u64 idxB = 0;  // src: GUESS (low)
    if (listB->count) {
        u64 offB = 0;  // src: GUESS (low)
        do {
            offB += 0x20;
            ++idxB;
            *(unsigned int*)((char*)listB->entries + offB - 0x10) *= scale;
            *(unsigned long long*)((char*)listB->entries + offB - 8) *= scale64;
        } while (idxB < listB->count);
    }
    Struct_140e58f50_entryList* listC = (Struct_140e58f50_entryList*)self->listC;  // src: GUESS (low)
    u64 idxC = 0;  // src: GUESS (low)
    if (listC->count) {
        u64 offC = 0;  // src: GUESS (low)
        do {
            offC += 0x18;
            ++idxC;
            *(unsigned long long*)((char*)listC->entries + offC - 8) *= scale64;
        } while (idxC < listC->count);
    }
    return obj;  // src: GUESS (low)
}
