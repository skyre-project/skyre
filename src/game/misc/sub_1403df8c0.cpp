// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes key via SizeOf64, walks bucket chain to sentinel, writes matched value to *pout)
// sub_1403df8c0 -- find *pkey in the chained hash table (entries@+0x28, count@+0xc, sentinel@+0x18); write its value to *pout
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1403df8c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403df8c0_node {
    long long key;                    // 00  src: GUESS (medium)
    long long pout;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403df8c0_node) == 0x18, "Struct_1403df8c0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
// body: MUDCRAB (bssystem/UIntMap1f5830.cpp)
extern "C" bool sub_1403df8c0(clib::BSTScatterTable* table /* src: GUESS (high) */, s64* pkey /* src: GUESS (medium) key to look up */, s64* pout /* src: GUESS (medium) receives matched value */) {
    unsigned hash;  // src: GUESS (high) hash of *pkey, filled by CRC32Calculator::SizeOf64
    BSCRC32_CRC_8Bytes(&hash, *pkey);
    char* entries = (char*)table->entries;  // src: GUESS (medium) bucket array
    bool found = false;  // src: GUESS (high) set once the key is matched
    if (entries != 0) {
        unsigned long long bucket = (table->capacity - 1u) & hash;  // src: GUESS (medium) bucket index from mask
        Struct_1403df8c0_node* node = (Struct_1403df8c0_node*)(entries + bucket * 0x18);  // src: GUESS (medium) first node in bucket
        if (node->next != 0) {
            const long long wanted = *pkey;
            do {
                if (node->key == wanted) {
                    *pout = node->pout;
                    found = true;
                } else {
                    node = (Struct_1403df8c0_node*)node->next;  // chain link
                }
            } while (!found && (char*)node != (char*)table->sentinel);
        }
    }
    return found;
}
