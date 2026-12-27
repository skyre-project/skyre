// name: BSTHashSet_Contains  // src: GUESS (confidence: medium) (hashes key, walks bucket chain at table+0x28, returns found flag for key presence)
// Hash-table lookup: hashes key via sub_140ce2570 (CRC32Calculator::Hash32), walks the bucket chain at table+0x28; returns 1 if key present.
#include "types/_nested.h"

namespace {
// Struct_141203560_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203560_node {
    unsigned int key;  // 00
    unsigned int unk04;  // 04
    Struct_141203560_node* next;  // 08
};
static_assert(sizeof(Struct_141203560_node) == 0x10, "Struct_141203560_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570

// body: MUDCRAB (bssystem/UIntSet1203560.cpp)
extern "C" bool sub_141203560(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    bool found = false;  // src: GUESS (medium) lookup result
    Struct_141203560_node* entries = (Struct_141203560_node*)table->entries;  // src: GUESS (medium) bucket array base
    if (entries) {
        // bucket index = hash & (capacity - 1); nodes are 0x10 bytes apart
        Struct_141203560_node* node = &entries[(unsigned long long)(table->capacity - 1) & hash];
        if (node->next) {
            do {
                if (node->key == key) {
                    found = true;
                } else {
                    node = node->next;
                }
            } while (!found && node != (Struct_141203560_node*)table->sentinel);
        }
    }
    return found;  // src: GUESS (low)
}
