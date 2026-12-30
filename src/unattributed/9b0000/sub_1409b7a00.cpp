// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key into bucket array, walks chain, on hit refcount-swaps the stored pointer into *out)
#include "types/_nested.h"
#include <intrin.h>

namespace {
struct Struct_1409b7a00_node;
}

namespace {
// Struct_1409b7a00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7a00_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refObject;                        // 08  src: GUESS (medium)
    Struct_1409b7a00_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7a00_node) == 0x18, "Struct_1409b7a00_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0

// Hash-map lookup by int key; on hit, retargets *out (refcounted) to the node value and returns 1.
extern "C" unsigned int sub_1409b7a00(clib::BSTScatterTable* self, unsigned* key /* src: GUESS (medium) */, volatile long** out /* src: GUESS (medium) */) {
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (low)
    if (buckets) {
        Struct_1409b7a00_node* node = &((Struct_1409b7a00_node*)buckets)[(bucketHash & (self->capacity - 1))];  // src: GUESS (medium)
        if (node->next) {
            // Walk the collision chain until the key matches or the chain wraps to the sentinel.
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            volatile long* refObj = (volatile long*)node->refObject;  // src: GUESS (medium)
            volatile long* prevObj = *out;  // src: GUESS (medium)
            // Only swap refcounts when the target actually changes.
            if (refObj != prevObj) {
                if (refObj)
                    _InterlockedIncrement(refObj);
                *out = refObj;
                ReleaseRefCountedObject_b90e0((void*)prevObj);
            }
            return 1;
        }
    }
    return (unsigned char)(result);
}
