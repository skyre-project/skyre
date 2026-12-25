// name: HashTable::Find  // src: GUESS (confidence: low) (bucket index from hash, chain walk to sentinel at +0x18)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14076ac30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14076ac30_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14076ac30_entry) == 0x18, "Struct_14076ac30_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: hash of key (CRC32Calculator::SizeOf64)

extern "C" __int64 sub_14076ac30(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */, u64* valueOut /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high) (filled by hash call)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) (bucket array base)
    unsigned char found = 0;  // src: GUESS (high) (returned as result)
    if (buckets) {
        // bucket index = hash & (bucketCount - 1)
        Struct_14076ac30_entry* entry = &((Struct_14076ac30_entry*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) (entry is 0x18 bytes)
        if (entry->unk10) {
            unsigned long long key = *keyPtr;  // src: GUESS (medium) (key being searched)
            while (entry->unk00 != key) {
                entry = (Struct_14076ac30_entry*)entry->unk10;
                // reached the end sentinel: not found
                if ((char*)entry == (char*)self->sentinel)
                    return 0;
            }
            found = 1;
            *valueOut = entry->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
