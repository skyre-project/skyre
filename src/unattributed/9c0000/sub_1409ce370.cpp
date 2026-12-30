// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes a 32-bit key, walks a bucket chain, and on hit swaps a refcounted pointer into the out parame)
// Hash-map lookup by 32-bit key; on hit, swaps the refcounted shared pointer into *a3 (releasing the old one).
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409ce370_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce370_outPtr {
    void* mappedItem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ce370_outPtr) == 0x8, "Struct_1409ce370_outPtr layout");
}

namespace {
struct Struct_1409ce370_node;
}

namespace {
// Struct_1409ce370_obj: a record only this function uses (the refcounted 0x20-byte value: count at +0, payload at +8 released by sub_1409cad00); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1409ce370_obj {
    volatile long refCount;  // 00  refcount  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x18];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ce370_obj) == 0x20, "Struct_1409ce370_obj layout");
}

namespace {
// Struct_1409ce370_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce370_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_1409ce370_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce370_node) == 0x18, "Struct_1409ce370_node layout");
}

extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" bool sub_1409ce370(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, Struct_1409ce370_outPtr* outPtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    Struct_1409ce370_node* buckets = (Struct_1409ce370_node*)map->entries;  // src: GUESS (medium) 0x18-byte entries
    if (!buckets)
        return 0;
    u64 idx = hash & (u64)(map->capacity - 1);  // src: GUESS (medium)
    Struct_1409ce370_node* node = buckets + idx;  // src: GUESS (medium)
    if (node->next == nullptr)
        return 0;
    while (node->key != *key) {
        node = node->next;
        if ((char*)node == (char*)map->sentinel)
            return 0;
    }
    Struct_1409ce370_obj* newObj = (Struct_1409ce370_obj*)node->mappedItem;  // src: GUESS (medium)
    Struct_1409ce370_obj* oldObj = (Struct_1409ce370_obj*)outPtr->mappedItem;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement(&newObj->refCount);
        outPtr->mappedItem = newObj;
        if (oldObj) {
            if (_InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                ReleaseAllEntries(oldObj->entries);
                operator_delete_sized(oldObj, 0x20);
            }
        }
    }
    return 1;
}
