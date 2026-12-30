// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (looks a name up and gives the smart pointer kept under it, false without one; the linker looks up script classes with it)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

namespace {
struct Struct_1414ca0d0_bucket;
}

namespace {
// Struct_1414ca0d0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca0d0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* entryRefs;                        // 08  src: GUESS (low)
    Struct_1414ca0d0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca0d0_bucket) == 0x18, "Struct_1414ca0d0_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Hash-map lookup keyed by a 64-bit value. On a hit, swaps the held refcounted pointer in *ref.
extern "C" unsigned char sub_1414ca0d0(clib::BSTScatterTable* self, u64* key /* src: GUESS (medium) */, volatile long** ref /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: key -> u64*)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned char found = 0;  // src: GUESS (medium)
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        // bucket count is a power of two, so the mask selects a bucket
        unsigned long long bucketIdx = hash & (unsigned)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1414ca0d0_bucket* bucket = &((Struct_1414ca0d0_bucket*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (bucket->next != nullptr) {
            Struct_1414ca0d0_bucket* node = bucket;  // src: GUESS (medium)
            while (node->key != (unsigned long long)*key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            volatile long* entryRefs = (volatile long*)node->entryRefs;  // src: GUESS (medium)
            volatile long* oldRefs = *ref;  // src: GUESS (medium)
            if (entryRefs != oldRefs) {
                if (entryRefs)
                    _InterlockedIncrement(entryRefs);
                *ref = entryRefs;
                if (oldRefs) {
                    // last reference dropped: release the old object
                    if (_InterlockedExchangeAdd(oldRefs, -1) == 1) {
                        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldRefs);
                        operator_delete_sized((char*)oldRefs, 0x38);
                    }
                }
            }
            found = 1;
        }
    }
    return found;  // src: GUESS (low)
}
