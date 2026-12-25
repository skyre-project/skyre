// name: HashMap::Find  // src: GUESS (confidence: medium) (64-bit key hash lookup with chained nodes)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct MapNode {
    unsigned long long key;
    unsigned long long value;
    MapNode* next;
};
}

// Hash-map lookup: returns true and stores the value to *out if key is found.
extern "C" bool sub_1401f5830(clib::BSTScatterTable* self, u64* key, u64* out) {
    // CRC32Calculator::SizeOf64 (known name) produces the 32-bit hash of the key.
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned long long lookupKey = *key;  // src: GUESS (high)
    bool found = false;
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        // Bucket index is hash masked by (bucketCount - 1); bucketCount is a power of two.
        unsigned long long bucketIdx = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        MapNode* node = &((MapNode*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != lookupKey) {
                node = node->next;
                // Reaching the sentinel tail means the key is absent.
                if (node == (MapNode*)self->sentinel)
                    return false;
            }
            found = true;
            *out = node->value;
        }
    }
    return found;
}
