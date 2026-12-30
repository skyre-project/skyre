// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes the u32 key, walks a bucket chain on self, copies the 8-byte value out on a match)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
struct Struct_1401fdad0_node;
}

namespace {
// Struct_1401fdad0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fdad0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long item;           // 08  src: GUESS (low)
    Struct_1401fdad0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fdad0_node) == 0x18, "Struct_1401fdad0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

// hash-map find: returns 1 and stores node value to *out when key is found, else 0
extern "C" unsigned char sub_1401fdad0(clib::BSTScatterTable* self, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(self->capacity - 1) & keyHash;  // src: GUESS (medium)
        Struct_1401fdad0_node* node = &((Struct_1401fdad0_node*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *key) {
                node = node->next;
                // walked back to the chain head: key is absent
                if ((char*)node == (char*)self->sentinel) return 0;
            }
            found = 1;
            *value = node->item;
        }
    }
    return found;  // src: GUESS (low)
}
