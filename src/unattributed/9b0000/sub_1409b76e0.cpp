// name: HashMap::TryGet  // src: GUESS (confidence: medium) (hash lookup, refcounted value out)
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b76e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b76e0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refObject;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b76e0_node) == 0x18, "Struct_1409b76e0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000

// Hash-table lookup by 32-bit key; on hit, assigns refcounted value into *a3 and returns 1.
extern "C" unsigned char sub_1409b76e0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)map->entries;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (high)
    if (buckets) {
        // mask = bucket count - 1 (power-of-two table)
        unsigned long long idx = (unsigned long long)(map->capacity - 1) & hash;
        Struct_1409b76e0_node* node = &((Struct_1409b76e0_node*)buckets)[idx];  // src: GUESS (medium)
        if (node->next) {
            // walk the collision chain until the stored key matches
            while (node->key != *key) {
                node = (Struct_1409b76e0_node*)node->next;
                if ((char*)node == (char*)map->sentinel)
                    return 0;
            }
            volatile long* newValue = (volatile long*)node->refObject;  // src: GUESS (medium)
            volatile long* oldValue = *outValue;  // src: GUESS (medium)
            if (newValue != oldValue) {
                if (newValue)
                    _InterlockedIncrement(newValue);
                *outValue = newValue;
                BSTSmartPointerIntrusiveRefCount_Release_b9000((void*)oldValue);
            }
            return 1;
        }
    }
    return result;
}
