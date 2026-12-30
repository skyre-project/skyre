// name: BSTScatterTable::Contains  // src: GUESS (confidence: medium) (mask-based bucket index size-1, 0x18-byte chain entries, CRC32 hash of 8-byte key, returns bool on m)
// sub_14062f810: hash-bucket chain lookup (hash key at *a2 into table at this+0x28, walk chain, match via sub_140632c40)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Struct_14062f810_entry;
}

namespace {
// Struct_14062f810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062f810_entry {
    unsigned char _pad_0[0x10];
    Struct_14062f810_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062f810_entry) == 0x18, "Struct_14062f810_entry layout");
}

extern "C" unsigned char SaveCharacterID_Equal(void* a, void* b);  // 140632c40
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" unsigned char sub_14062f810(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of the key, computed by CRC32Calculator::SizeOf64
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array base
    unsigned char found = 0;  // src: GUESS (high) returned when no match is found
    if (!buckets)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium) mask-based bucket selection
    Struct_14062f810_entry* entry = &((Struct_14062f810_entry*)buckets)[bucketIndex];  // src: GUESS (medium) first entry of the bucket
    if (entry->next) {
        for (;;) {
            if (SaveCharacterID_Equal(entry, key))
                return 1;
            entry = entry->next;  // walk to next entry in chain
            if ((char*)entry == (char*)self->sentinel)
                return found;  // src: GUESS (low)
        }
    }
    return found;  // src: GUESS (low)
}
