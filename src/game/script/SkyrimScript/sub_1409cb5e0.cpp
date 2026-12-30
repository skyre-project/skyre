// name: BSTHashMap_FindAndAssignRef  // src: GUESS (confidence: low) (hashes dword key, probes bucket chain, swaps refcounted value into *outRef, releases old)
#include "types/_nested.h"
#include <intrin.h>
// sub_1409cb5e0: hash-table lookup by dword key; on hit, refcount-swap the value into *a3 and release old.
#include <windows.h>

namespace {
// Struct_1409cb5e0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cb5e0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb5e0_oldObj) == 0x10, "Struct_1409cb5e0_oldObj layout");
}

namespace {
// Struct_1409cb5e0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb5e0_outRef {
    void* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb5e0_outRef) == 0x8, "Struct_1409cb5e0_outRef layout");
}

namespace {
struct Struct_1409cb5e0_node;
}

// Opaque_1409cb5e0_oldObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb5e0_oldObj;

namespace {
// Struct_1409cb5e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb5e0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* item;                        // 08  src: GUESS (medium)
    Struct_1409cb5e0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb5e0_node) == 0x18, "Struct_1409cb5e0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" bool sub_1409cb5e0(clib::BSTScatterTable* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, Struct_1409cb5e0_outRef* outRef /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)map->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)hash & (unsigned)(map->capacity - 1);  // src: GUESS (medium)
        Struct_1409cb5e0_node* node = &((Struct_1409cb5e0_node*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)map->sentinel)
                    return false;
            }
            volatile long* newObj = (volatile long*)node->item;  // src: GUESS (medium)
            Opaque_1409cb5e0_oldObj* oldObj = (Opaque_1409cb5e0_oldObj*)outRef->item;  // src: GUESS (medium)
            if ((void*)newObj != oldObj) {
                // swap in the new value with an addref, then release the old one
                if (newObj)
                    _InterlockedIncrement(newObj);
                outRef->item = (void*)newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd((volatile long*)oldObj, -1) == 1) {
                        BSTArray_dtor_cac50(((Struct_1409cb5e0_oldObj*)oldObj)->entries);
                        operator_delete_sized(oldObj, 0x20);
                    }
                }
            }
            found = true;
        }
    }
    return found;  // src: GUESS (low)
}
