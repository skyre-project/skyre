// name: BSTScatterTable::FindValue  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, walks a bucket chain of {key,val,next} entries, returns the value or 0)
// sub_1405f2690 -- lookup in the global scatter table (entries 24 bytes {key, val, next}): return value for `key` or 0.
#include "global_names.h"  // global names

// Opaque_1405f2690_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2690_value;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
namespace {
struct Ent {
    unsigned long long key;
    void* val;
    Ent* next;
};
}
extern "C" Ent* DAT_14209df30;
extern "C" unsigned DAT_14209df14;
extern "C" Ent* DAT_14209df20;
extern "C" void* sub_1405f2690(unsigned long long key /* src: GUESS (high) (compared against entry->key) */) {
    Opaque_1405f2690_value* value = 0;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium) (CRC32 of key via sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, key);
    if (g_TESTopicInfo_ptr != 0) {
        Ent* entry = &g_TESTopicInfo_ptr[(g_TESTopicInfo_int - 1) & hash];  // src: GUESS (high) (bucket chain walk)
        if (entry->next != 0) {
            Ent* sentinel = g_TESTopicInfo_InitItemImpl_ptr;  // src: GUESS (medium) (end-of-chain marker)
            while (entry->key != key) {
                entry = entry->next;
                if (entry == sentinel) return 0;
            }
            value = (Opaque_1405f2690_value*)entry->val;
        }
    }
    return value;  // src: GUESS (low)
}
