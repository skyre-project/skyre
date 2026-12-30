// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, masks with power-of-two bucket count, walks chain, writes value on hit)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
struct Struct_1414ca030_node;
}

// Opaque_1414ca030_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ca030_table;

namespace {
// Struct_1414ca030_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca030_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    Struct_1414ca030_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca030_node) == 0x18, "Struct_1414ca030_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// sub_1414ca030: hash-table find (key = *a2); on hit stores node value to *a3 and returns true
extern "C" unsigned char sub_1414ca030(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */, int* outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high) hash of key from sub_140ce25f0 (CRC32)
    unsigned char found = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    if (buckets) {
        // bucket count is a power of two, so mask the hash
        unsigned long long idx = hash & (unsigned)((int)self->capacity - 1);  // src: GUESS (medium)
        Struct_1414ca030_node* node = &((Struct_1414ca030_node*)buckets)[idx];  // src: GUESS (medium) chain head
        if (node->next) {
            while (node->key != *keyPtr) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)  // src: GUESS (medium) chain end sentinel
                    return 0;
            }
            found = 1;
            *outValue = node->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
