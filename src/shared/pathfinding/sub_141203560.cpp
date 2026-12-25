// name: BSTHashSet_Contains  // src: GUESS (confidence: medium) (hashes key, walks bucket chain at table+0x28, returns found flag for key presence)
// Hash-table lookup: hashes key via sub_140ce2570 (CRC32Calculator::Hash32), walks the bucket chain at table+0x28; returns 1 if key present.
#include "types/_nested.h"

namespace {
// Struct_141203560_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203560_node {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141203560_node) == 0x10, "Struct_141203560_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" unsigned char sub_141203560(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, key);
    unsigned keyLow = key;  // src: GUESS (medium) low 32 bits compared against node key
    unsigned char found = 0;  // src: GUESS (medium) lookup result
    Struct_141203560_node* node = (Struct_141203560_node*)*(char**)&table->entries;  // src: GUESS (medium) bucket array base
    if (node) {
        // bucket index = hash & (mask); nodes are 0x10 bytes apart
        node = (Struct_141203560_node*)((char*)node + (0x10ULL * ((unsigned long long)(table->capacity - 1) & (unsigned long long)hash)));
        if (node->unk08) {
            for (;;) {
                if (*(unsigned*)node == keyLow) {
                    found = 1;
                    break;
                }
                node = (Struct_141203560_node*)*(char**)&node->unk08;
                if ((char*)node == (char*)table->sentinel) break;
            }
        }
    }
    return found;  // src: GUESS (low)
}
