// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes 64-bit key, walks bucket chain to match key, addrefs found value into *out and releases old v)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bddec0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bddec0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long refObject;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bddec0_node) == 0x18, "Struct_140bddec0_node layout");
}
// sub_140bddec0 -- hash-map lookup by 64-bit key; on hit, assign (addref) value into *out and notify
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSTArrayHolder_Release(void*);  // 140bde200

extern "C" unsigned char sub_140bddec0(clib::BSTScatterTable* self, u64* key /* src: GUESS (medium) */, int** out /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* table = (char*)self->entries;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    if (table) {
        // bucket index: mask hash by (capacity - 1)
        unsigned long long bucketIdx = (self->capacity - 1u) & hash;  // src: GUESS (medium)
        Struct_140bddec0_node* node = &((Struct_140bddec0_node*)table)[bucketIdx];
        if (node->next != 0) {
            while (node->key != *key) {
                node = (Struct_140bddec0_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)self->sentinel) return 0;
            }
            int* value = (int*)node->refObject;  // src: GUESS (medium)
            int* oldValue = *out;  // src: GUESS (medium)
            if (value != oldValue) {
                // addref the new value before releasing the old one
                if (value) _InterlockedIncrement((volatile long*)value);
                *out = value;
                BSTArrayHolder_Release(oldValue);
            }
            result = 1;
        }
    }
    return result;
}
