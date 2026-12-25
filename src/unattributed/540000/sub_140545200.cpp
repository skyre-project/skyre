// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the key, walks a bucket chain of key/value/next nodes, copies value on hit)
// sub_140545200: hash-map find (hash key via sub_140ce25f0, walk bucket chain; on hit *out = node->value)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140545200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140545200_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140545200_node) == 0x18, "Struct_140545200_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_140545200(clib::BSTScatterTable* map /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of key, computed by sub_140ce25f0 (CRC32Calculator::SizeOf64 per known names)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned long long* buckets = (unsigned long long*)map->entries;  // src: GUESS (medium) bucket array base
    bool found = 0;  // src: GUESS (high)
    if (buckets) {
        // Bucket index is hash masked by (bucket count - 1), buckets are 3 qwords each
        unsigned long long bucketIndex = (unsigned long long)(map->capacity - 1) & hash;  // src: GUESS (medium)
        Struct_140545200_node* node = &((Struct_140545200_node*)buckets)[bucketIndex];  // src: GUESS (medium) current chain node
        if (node->unk10) {
            unsigned long long key = *keyPtr;  // src: GUESS (high)
            // Walk the chain until the key matches; stop at the list sentinel
            while (node->unk00 != key) {
                node = (Struct_140545200_node*)node->unk10;
                if ((unsigned long long*)node == (unsigned long long*)map->sentinel)
                    return 0;
            }
            found = 1;
            *outValue = node->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
