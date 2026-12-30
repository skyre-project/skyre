// name: HashTable::Find  // src: GUESS (confidence: low) (bucket chain walk keyed by CRC32 hash)
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_1414e3fe0_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e3fe0_buckets;

namespace {
// Struct_1414e3fe0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e3fe0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long outp;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3fe0_bucket) == 0x18, "Struct_1414e3fe0_bucket layout");
}
extern "C" void BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// body: MUDCRAB (bssystem/UIntMap1f5830.cpp)
extern "C" unsigned char sub_1414e3fe0(clib::BSTScatterTable* self, void** key /* src: GUESS (medium) */, u64* outp /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)*key);
    bool found = false;  // src: GUESS (medium)
    Opaque_1414e3fe0_buckets* buckets = (Opaque_1414e3fe0_buckets*)*(unsigned long long**)&self->entries;
    if (buckets) {
        unsigned int bucketIdx = keyHash & (self->capacity - 1);  // mask by bucket count - 1 (src: GUESS (low))
        Struct_1414e3fe0_bucket* bucket = &((Struct_1414e3fe0_bucket*)buckets)[bucketIdx];  // 0x18-byte bucket entries  // src: GUESS (medium)
        if (bucket->next) {
            unsigned long long k = (unsigned long long)*key;  // src: GUESS (medium)
            do {
                if (bucket->key == k) {
                    *outp = bucket->outp;
                    found = true;
                } else {
                    bucket = (Struct_1414e3fe0_bucket*)bucket->next;  // follow chain link
                }
            } while (!found && (unsigned long long*)bucket != (unsigned long long*)self->sentinel);  // sentinel end of chain
        }
    }
    return found;
}
