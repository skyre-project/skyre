// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes key, masks bucket index with count-1, walks collision chain comparing keys, copies value out )
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Struct_1404c7b00_node;
}

namespace {
// Struct_1404c7b00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c7b00_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long item;           // 08  src: GUESS (low)
    Struct_1404c7b00_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c7b00_node) == 0x18, "Struct_1404c7b00_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" bool sub_1404c7b00(clib::BSTScatterTable* self /* src: GUESS (medium) map object */, unsigned* key /* src: GUESS (medium) pointer to 32-bit lookup key */, u64* out /* src: GUESS (medium) receives the stored 64-bit value */) {
    unsigned hashIdx;  // src: GUESS (medium) hash of *key, computed by sub_140ce2570
    BSCRC32_CRC_4Bytes(&hashIdx, *key);
    char* entries = (char*)self->entries;  // src: GUESS (medium) bucket array
    bool found = false;
    if (entries) {
        unsigned mask32 = self->capacity - 1;  // src: GUESS (medium) bucket count - 1
        u64 bucketIdx = mask32;  // src: GUESS (low) masked bucket index
        bucketIdx &= hashIdx;
        Struct_1404c7b00_node* node = (Struct_1404c7b00_node*)(entries + bucketIdx * 0x18);  // src: GUESS (medium) 0x18-byte bucket entry
        if (node->next) {
            // walk the collision chain until the key matches or the chain loops back to the head
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return false;
            }
            found = true;
            *out = node->item;
        }
    }
    return found;
}
