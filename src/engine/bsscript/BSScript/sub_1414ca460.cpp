// name: BSScript_HashMapFindAndAssign  // src: GUESS (confidence: low) (hashes u64 key, walks bucket chain, on hit swaps *outVal with node value via addref/release)
// sub_1414ca460: hash-map find by u64 key; on hit, swap *a3 with node value (release old/new) and return 1
#include "types/BSScript__Object.h"
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1414ca460_outVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca460_outVal {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca460_outVal) == 0x8, "Struct_1414ca460_outVal layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct HNode {
    unsigned long long key;
    char* val;
    HNode* next;
};
}

extern "C" bool sub_1414ca460(clib::BSTScatterTable* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Struct_1414ca460_outVal* outVal /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)map->entries;  // src: GUESS (medium) bucket array at +0x28
    unsigned char found = 0;  // src: GUESS (high) only ever returned as 0
    if (buckets) {
        // bucket index = hash & (bucketCount - 1), bucketCount at +0xC
        HNode* node = (HNode*)(buckets + 0x18 * (unsigned long long)(hash & (unsigned)(map->capacity - 1)));  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *key) {
                node = node->next;
                // sentinel end-of-chain stored at +0x18
                if (node == (HNode*)map->sentinel)
                    return 0;
            }
            BSScript__Object* newVal = (BSScript__Object*)node->val;  // src: GUESS (medium)
            BSScript__Object* oldVal = (BSScript__Object*)outVal->scriptObject;  // src: GUESS (medium)
            if (newVal != oldVal) {
                if (newVal)
                    newVal->IncRef();  // addref new value
                outVal->scriptObject = newVal;
                oldVal->ReleaseAndFree();  // release old value
            }
            return 1;
        }
    }
    return found;  // src: GUESS (low)
}
