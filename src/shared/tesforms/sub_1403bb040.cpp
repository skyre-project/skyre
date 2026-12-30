// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the 64-bit key, masks by capacity-1, walks the bucket chain, writes the value to *out)
// sub_1403bb040 -- hash-map find: key hashed with sub_140ce25f0, bucket = (hash & (cap-1)) in the 0x18-byte entry
// table at +0x28; walks the bucket chain (next at +0x10, sentinel at map+0x18) and writes the value (+8) to *out.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1403bb040_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bb040_node {
    long long key;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403bb040_node) == 0x18, "Struct_1403bb040_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned char sub_1403bb040(clib::BSTScatterTable* map /* src: GUESS (medium) hash map object */, s64* key /* src: GUESS (high) dereferenced as the lookup key */, s64* out /* src: GUESS (high) receives the matched value */) {
    unsigned hash;  // src: GUESS (high) hash output of sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* entries = (char*)map->entries;  // src: GUESS (high) bucket table at +0x28
    unsigned char found = 0;  // src: GUESS (high) set once the key is matched
    if (entries != 0) {
        unsigned long long bucket = map->capacity - 1u & hash;  // src: GUESS (high) mask = cap-1
        Struct_1403bb040_node* node = (Struct_1403bb040_node*)&((Struct_Holder_cap_el*)entries)[bucket];  // src: GUESS (medium) first entry of the bucket
        if (((Struct_Holder_cap_el*)entries)[bucket].unk10 != 0) {
            // walk the chain until the key matches or the sentinel is reached
            while (node->key != *key) {
                node = (Struct_1403bb040_node*)node->next;
                if ((long long*)node == (long long*)map->sentinel) return 0;
            }
            found = 1;
            *out = node->unk08;
        }
    }
    return found;
}
