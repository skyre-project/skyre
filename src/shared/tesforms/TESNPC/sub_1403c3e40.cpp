// name: HashTableContainsKey  // src: GUESS (confidence: medium) (CRC32-hashes key to bucket index, walks chain comparing keys, returns found flag; no self pointer)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403c3e40_DAT_14209c980_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c3e40_DAT_14209c980_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1403c3e40_DAT_14209c980_el) == 0x18, "Struct_1403c3e40_DAT_14209c980_el layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* DAT_14209c980;
extern "C" unsigned int DAT_14209c964;
extern "C" void* DAT_14209c970;
struct HNode {
    unsigned long long key;
    void* val;
    HNode* next;
};
// Bucket lookup: returns 1 if key is present in the hash table, else 0.
extern "C" unsigned char sub_1403c3e40(unsigned long long key /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (high) CRC32 output used as bucket index
    BSCRC32_CRC_8Bytes(&hash, key);
    unsigned char found = 0;  // src: GUESS (low)
    if (g_TESNPC_UpdateNeck_pEntry_2) {
        HNode* node = (HNode*)((Struct_1403c3e40_DAT_14209c980_el*)g_TESNPC_UpdateNeck_pEntry_2)[(hash & (unsigned long long)(g_TESNPC_UpdateNeck_int - 1))].unk00;  // src: GUESS (medium)
        if (node->next) {
            do {
                if (node->key == key) return 1;
                node = node->next;
            } while ((void*)node != g_TESNPC_UpdateNeck_pEntry);
            return 0;
        }
    }
    return found;  // src: GUESS (low)
}
