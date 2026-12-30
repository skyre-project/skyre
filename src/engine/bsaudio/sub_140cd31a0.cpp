// name: HashTable::Find  // src: GUESS (confidence: medium) (bucket mask lookup, chained entries, hit writes 64-bit value)
// Hash-table lookup of a 32-bit key; on hit writes the 64-bit value to *out and returns 1.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140cd31a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd31a0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd31a0_entry) == 0x18, "Struct_140cd31a0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned char sub_140cd31a0(clib::BSTScatterTable* self /* src: GUESS (low) */, unsigned* key /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {
    unsigned hashValue;  // src: GUESS (medium) hash of *key, filled by sub_140ce2570
    BSCRC32_CRC_4Bytes(&hashValue, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    unsigned char found = 0;  // src: GUESS (medium) hit flag returned to caller
    if (buckets) {
        // bucket count minus one acts as the index mask
        unsigned long long bucketIndex = (unsigned long long)(self->capacity - 1) & hashValue;  // src: GUESS (medium)
        Struct_140cd31a0_entry* entry = &((Struct_140cd31a0_entry*)buckets)[bucketIndex];  // src: GUESS (medium) first node in bucket
        if (entry->next) {
            unsigned keyValue = *key;  // src: GUESS (medium) key being searched
            do {
                if (entry->key == keyValue) {
                    found = 1;
                    *out = entry->unk08;
                    return found;  // src: GUESS (low)
                }
                entry = (Struct_140cd31a0_entry*)entry->next;
            } while ((char*)entry != (char*)self->sentinel);
        }
    }
    return found;  // src: GUESS (low)
}
