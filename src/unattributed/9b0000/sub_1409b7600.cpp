// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes key, walks bucket chain at table+0x28, retain-swaps refcounted value into out param)
// sub_1409b7600: hash-table lookup by key; on hit, retain-swap the refcounted value into *a3 and return true.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b7600_old_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7600_old_value {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char firstName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7600_old_value) == 0x18, "Struct_1409b7600_old_value layout");
}

namespace {
struct Struct_1409b7600_node;
}

namespace {
// Struct_1409b7600_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7600_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_1409b7600_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7600_node) == 0x18, "Struct_1409b7600_node layout");
}

struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" bool sub_1409b7600(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** out_value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    if (!buckets)
        return false;
    // bucket count is a power of two, so the mask selects the bucket index
    unsigned long long idx = (unsigned long long)hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
    Struct_1409b7600_node* node = &((Struct_1409b7600_node*)buckets)[idx];  // src: GUESS (medium)
    if (node->next == nullptr)
        return false;
    while (node->key != *key) {
        node = node->next;
        if ((char*)node == (char*)table->sentinel)
            return false;
    }
    volatile long* new_value = (volatile long*)node->mappedItem;  // src: GUESS (medium)
    volatile Struct_1409b7600_old_value* old_value = (Struct_1409b7600_old_value*)*out_value;  // src: GUESS (medium)
    if (new_value != &old_value->refCount) {
        // retain the new value before dropping the old one
        if (new_value)
            _InterlockedIncrement(new_value);
        *out_value = new_value;
        if (old_value) {
            if (_InterlockedExchangeAdd(&old_value->refCount, -1) == 1) {
                BSFixedString_Release((clib::BSFixedString*)(&old_value->secondName));
                BSFixedString_Release((clib::BSFixedString*)(&old_value->firstName));
                operator_delete_sized((void*)old_value, 0x18);
            }
        }
    }
    return true;
}
