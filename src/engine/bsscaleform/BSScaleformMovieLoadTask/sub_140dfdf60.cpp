#include "skd_ints.h"
// name: HashRecordFieldsKey  // src: GUESS (confidence: low) (flag bits at +0x1a gate hashing of list bytes and words at +0x10..+0x18; seeds 0x1505 and multiplier)
// sub_140dfdf60: flag-driven 64-bit hash over record fields (+0x8 list, +0x10..+0x18 words, +0x1a flags)

namespace {
// Struct_140dfdf60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfdf60_record {
    unsigned char _pad_0[0x8];
    void* list;                        // 08  src: GUESS (low)
    unsigned short unk10;               // 10
    short unk12;                        // 12
    short unk14;                        // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
    unsigned short flags;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfdf60_record) == 0x20, "Struct_140dfdf60_record layout");
}
extern "C" unsigned __int64 sub_140dfdf60(__int64 unusedCtx /* src: GUESS (low) (never read in the body) */, Struct_140dfdf60_record* record /* src: GUESS (medium) */) {
    unsigned short flags = record->flags;  // src: GUESS (high) (bit tests on +0x1a below)
    u64 hashBit = 0;  // src: GUESS (medium) (set to 1 only when both 0x80 flag bits are set)
    unsigned __int64 hash = 0;  // src: GUESS (medium) (accumulates the mixed field values)
    if ((flags & 0x40) != 0) {
        unsigned int* list = (unsigned int*)record->list;  // src: GUESS (medium) (count stored in first dword)
        if (list) {
            unsigned int count = *list + 1;  // src: GUESS (medium) (element count including the header)
            unsigned __int64 byteVal;  // src: GUESS (low)
            hash = 0x1505;
            for (unsigned __int64 byteIndex = 4ULL * count; byteIndex; hash = byteVal + 0x1003F * hash) {  // src: GUESS (medium) (walks bytes of the list)
                byteVal = *((unsigned char*)list + --byteIndex);
            }
        }
    }
    if ((flags & 2) != 0)
        hash = record->unk10 ^ hash;
    if ((flags & 4) != 0)
        hash ^= (unsigned __int64)((__int64)record->unk12 << 8);
    if ((flags & 8) != 0)
        hash ^= (unsigned __int64)((__int64)record->unk14 << 0xC);
    if ((flags & 0x10) != 0)
        hash ^= (unsigned __int64)record->unk16 << 0x10;
    if ((flags & 0x20) != 0)
        hash ^= (unsigned __int64)record->unk18 << 0x12;
    hashBit = ((flags & 0x8080) == 0x8080) ? 1 : 0;
    return ((((unsigned __int64)flags >> 1) & 0xC00) ^ ((((unsigned __int64)flags << 9) | (((unsigned __int64)flags >> 8) & 6) | hashBit) ^ hash));
}
