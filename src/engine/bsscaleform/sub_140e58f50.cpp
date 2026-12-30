// name: BSScaleformData::ScaleBy  // src: GUESS (confidence: low) (multiplies 64-bit and 32-bit fields across three arrays by one scale factor, returns this)
#include "skd_ints.h"
// Scales the 64-bit/32-bit fields of three object arrays by a2 in place; returns this.

namespace {
// Struct_140e58f50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e58f50_entry {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140e58f50_entry) == 0x30, "Struct_140e58f50_entry layout");
}

namespace {
// Struct_140e58f50_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58f50_entryList {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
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
    for (unsigned long long entryIdx = 0; entryIdx < entryList->unk18; ++entryIdx) {
        u64 subCount = 0;  // src: GUESS (low)
        Struct_140e58f50_entry* entry = (Struct_140e58f50_entry*)((char**)entryList->unk10)[entryIdx];  // src: GUESS (low)
        if (entry->unk28) {
            u64 subOffset = 0;  // src: GUESS (low)
            do {
                subOffset += 0x10;
                ++subCount;
                *(unsigned long long*)((char*)entry->unk20 + subOffset - 8) *= scale64;
            } while (subCount < entry->unk28);
        }
    }
    Struct_140e58f50_entryList* listB = (Struct_140e58f50_entryList*)self->listB;  // src: GUESS (low)
    u64 idxB = 0;  // src: GUESS (low)
    if (listB->unk18) {
        u64 offB = 0;  // src: GUESS (low)
        do {
            offB += 0x20;
            ++idxB;
            *(unsigned int*)((char*)listB->unk10 + offB - 0x10) *= scale;
            *(unsigned long long*)((char*)listB->unk10 + offB - 8) *= scale64;
        } while (idxB < listB->unk18);
    }
    Struct_140e58f50_entryList* listC = (Struct_140e58f50_entryList*)self->listC;  // src: GUESS (low)
    u64 idxC = 0;  // src: GUESS (low)
    if (listC->unk18) {
        u64 offC = 0;  // src: GUESS (low)
        do {
            offC += 0x18;
            ++idxC;
            *(unsigned long long*)((char*)listC->unk10 + offC - 8) *= scale64;
        } while (idxC < listC->unk18);
    }
    return obj;  // src: GUESS (low)
}
