// name: BSTScatterTable_Lookup  // src: GUESS (confidence: low) (hashes 64-bit key, walks bucket chain of 0x18-byte nodes, copies value via BSFixedString::operator= )
// Hash-map lookup: hash key, walk bucket chain, on hit copy value via sub_140eb1b70 and return 1.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_141196530_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141196530_outValue;

namespace {
// Struct_141196530_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141196530_node {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141196530_node) == 0x18, "Struct_141196530_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_assign_b1b70(void* dst, void* src);  // 140eb1b70

extern "C" unsigned char sub_141196530(clib::BSTScatterTable* self /* src: GUESS (medium) */, Opaque_141196530_outValue* outValue /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        // Bucket index = hash & (bucketCount - 1); bucket slots are 0x18 bytes each.
        Struct_141196530_node* node = &((Struct_141196530_node*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        if (node->next) {
            // Node layout: [0] key, [1] value, [2] next pointer in the chain.
            while (node->key != *key) {
                node = (Struct_141196530_node*)node->next;
                // Reached the table's end sentinel without a match.
                if ((unsigned long long*)node == (unsigned long long*)self->sentinel)
                    return 0;
            }
            BSFixedString_assign_b1b70(outValue, (unsigned long long*)node + 1);
            return 1;
        }
    }
    return found;  // src: GUESS (low)
}
