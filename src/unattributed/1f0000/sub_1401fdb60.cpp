// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes key into power-of-two bucket array, walks chain comparing keys, writes 64-bit value to out an)
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Struct_1401fdb60_node;
}

namespace {
// Struct_1401fdb60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fdb60_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long item;           // 08  src: GUESS (low)
    Struct_1401fdb60_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fdb60_node) == 0x18, "Struct_1401fdb60_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned char sub_1401fdb60(clib::BSTScatterTable* self /* src: GUESS (high) map object */, unsigned* key /* src: GUESS (high) pointer to 32-bit lookup key */, u64* out /* src: GUESS (high) receives the 64-bit value on success */) {
    unsigned hash;  // src: GUESS (medium) hash of *key, bucket index source
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array base
    unsigned char found = 0;  // src: GUESS (high) lookup result flag
    if (buckets) {
        Struct_1401fdb60_node* node = &((Struct_1401fdb60_node*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) current node; bucket count is a power of two
        if (node->next) {
            while (node->key != *key) {
                node = node->next;  // walk chain
                if ((char*)node == (char*)self->sentinel)  // chain sentinel: key not present
                    return 0;
            }
            found = 1;
            *out = node->item;
        }
    }
    return found;
}
