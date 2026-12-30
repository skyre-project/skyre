// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (CRC32 hash masked by bucket count, walks chained nodes comparing 64-bit key, writes value out)
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140f538d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f538d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long valueOut;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f538d0_node) == 0x18, "Struct_140f538d0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
// Hash-bucket lookup: finds key in the map, writes the node value to valueOut, returns found flag.
extern "C" unsigned char sub_140f538d0(clib::BSTScatterTable* mapTable /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */, u64* valueOut /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)mapTable->entries;  // src: GUESS (medium)
    if (buckets) {
        // Each bucket is 0x18 bytes: key, value, next-link.
        Struct_140f538d0_node* node = (Struct_140f538d0_node*)(buckets + 0x18ULL * (hash & (unsigned int)(mapTable->capacity - 1)));  // src: GUESS (medium)
        if (node->next) {
            unsigned long long key = *keyPtr;  // src: GUESS (medium)
            while (node->key != key) {
                node = (Struct_140f538d0_node*)node->next;
                // Chain wrapped back to the table sentinel: key not present.
                if ((unsigned long long*)node == (unsigned long long*)mapTable->sentinel)
                    return 0;
            }
            found = 1;
            *valueOut = node->valueOut;
        }
    }
    return found;  // src: GUESS (low)
}
