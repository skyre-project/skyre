// name: IsKeyInGlobalHashSet  // src: GUESS (confidence: low) (hashes key, walks bucket chain to a sentinel, returns presence bool; owner unclear)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402c9b00_DAT_14207bb30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c9b00_DAT_14207bb30_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1402c9b00_DAT_14207bb30_el) == 0x10, "Struct_1402c9b00_DAT_14207bb30_el layout");
}
// sub_1402c9b00: hash-table lookup of *a1 (bucket chain walk); returns 1 if present.
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* DAT_14207bb30;
extern "C" unsigned DAT_14207bb14;
extern "C" void* DAT_14207bb20;

namespace {
struct HNode {
    unsigned key;
    unsigned pad;
    HNode* next;
};
}

extern "C" long long sub_1402c9b00(unsigned* keyPtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    if (g_BSTHashMap_Remove_c99d0_ptr_2) {
        // bucket index: mask with (size - 1), so the table size is a power of two
        u64 bucket = (g_ClearFormCaches_int - 1) & hash;  // src: GUESS (medium) [retyped bucket -> u64: GUESS (confidence: low), read off the code]
        HNode* node = (HNode*)((Struct_1402c9b00_DAT_14207bb30_el*)g_BSTHashMap_Remove_c99d0_ptr_2)[bucket].unk00;  // src: GUESS (medium)
        if (node->next) {
            unsigned key = *keyPtr;  // src: GUESS (medium)
            // walk the chain until the key matches or the sentinel node is reached
            while (node->key != key) {
                node = node->next;
                if ((void*)node == g_BSTHashMap_Remove_c99d0_ptr)
                    return 0;
            }
            return 1;
        }
    }
    return found;  // src: GUESS (low)
}
