// name: HashMap lookup by 64-bit key (CRC32-hashed bucket chain)  // src: GUESS (confidence: medium) (CRC32 of key indexes buckets, chain walk with sentinel)
#include <windows.h>
#include "skd_ints.h"

// Opaque_140ff4050_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff4050_buckets;

namespace {
// Struct_140ff4050_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff4050_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ff4050_self) == 0x30, "Struct_140ff4050_self layout");
}

namespace {
// Struct_140ff4050_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff4050_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140ff4050_entry) == 0x18, "Struct_140ff4050_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" unsigned char sub_140ff4050(Struct_140ff4050_self* table /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (CRC32 of key)
    BSCRC32_CRC_8Bytes(&hash, *key);
    Struct_140ff4050_self* self = table;  // src: GUESS (low) (byte-offset view of the table)
    unsigned char found = 0;  // src: GUESS (medium) (returned flag)
    Opaque_140ff4050_buckets* buckets = (Opaque_140ff4050_buckets*)self->unk28;  // src: GUESS (medium) (bucket array base)
    if (buckets) {
        unsigned bucketMask = self->unk0C - 1;  // src: GUESS (medium) (power-of-two mask)
        unsigned long long index = (unsigned long long)bucketMask & (unsigned long long)hash;  // src: GUESS (medium) (bucket index)
        Struct_140ff4050_entry* entry = &((Struct_140ff4050_entry*)((unsigned long long*)buckets))[index];  // src: GUESS (medium) (node: key, value, next)
        if (entry->unk10) {
            unsigned long long wanted = *key;  // src: GUESS (medium) (key being searched)
            while (entry->unk00 != wanted) {
                entry = (Struct_140ff4050_entry*)entry->unk10;
                // chain end: reached the sentinel node, key not present
                if ((unsigned long long*)entry == (unsigned long long*)self->unk18)
                    return 0;
            }
            found = 1;
            *value = entry->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
