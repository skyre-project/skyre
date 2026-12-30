// name: HashMapFind  // src: GUESS (confidence: low) (hash bucket chain lookup, writes value on hit)
#include "types/_nested.h"
#include <stddef.h>

namespace {
// Struct_1412035d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412035d0_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412035d0_node) == 0x10, "Struct_1412035d0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
// body: MUDCRAB (bssystem/UIntMap12035d0_12035d0.cpp)
extern "C" bool sub_1412035d0(clib::BSTScatterTable* hashMap /* src: GUESS (medium) (offset 0x28 bucket array, 0x18 chain end) */, unsigned* key /* src: GUESS (medium) (dereferenced as lookup key) */, unsigned* outValue /* src: GUESS (medium) (receives value at node+4 on hit) */) {
    unsigned hash;  // src: GUESS (medium) (hash returned by sub_140ce2570)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)hashMap->entries;  // src: GUESS (medium) (bucket array base)
    bool found = false;  // src: GUESS (high) (set to true on hit, returned)
    if (buckets) {
        // bucket index = hash & (capacity - 1); capacity is a power of two
        Struct_1412035d0_node* node = &((Struct_1412035d0_node*)buckets)[(unsigned long long)(hash & (hashMap->capacity - 1))];  // src: GUESS (medium) (chain head node, 16-byte entries)
        if (node->next) {
            // the key is read once; the chain is walked until a hit or the sentinel
            const unsigned wanted = *key;
            do {
                if (node->key == wanted) {
                    *outValue = node->unk04;
                    found = true;
                } else {
                    node = (Struct_1412035d0_node*)node->next;
                }
            } while (!found && (char*)node != (char*)hashMap->sentinel);
        }
    }
    return found;
}
