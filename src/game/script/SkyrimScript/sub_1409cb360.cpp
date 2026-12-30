// name: LookupRefCountedEntry  // src: GUESS (confidence: low) (hashes a u32 key, probes buckets, swaps an InterlockedIncrement-refcounted pointer into *out)
// Hash-map lookup by u32 key; on hit, swaps refcounted pointer into *out (returns true), else false.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409cb360_prevRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cb360_prevRef {
    unsigned char _pad_0[0x8];
    unsigned char callbackArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb360_prevRef) == 0x10, "Struct_1409cb360_prevRef layout");
}

namespace {
// Struct_1409cb360_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb360_outRef {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb360_outRef) == 0x8, "Struct_1409cb360_outRef layout");
}

// Opaque_1409cb360_foundRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb360_foundRef;

namespace {
// Struct_1409cb360_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb360_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* foundRef;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb360_node) == 0x18, "Struct_1409cb360_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" bool sub_1409cb360(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, Struct_1409cb360_outRef* outRef /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    if (!buckets)
        return false;
    long long bucketIndex = keyHash & (table->capacity - 1);  // src: GUESS (medium)
    Struct_1409cb360_node* node = &((Struct_1409cb360_node*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (node->next == 0)
        return false;
    while (node->key != *keyPtr) {
        node = (Struct_1409cb360_node*)node->next;
        if ((char*)node == (char*)table->sentinel)
            return false;
    }
    Opaque_1409cb360_foundRef* foundRef = (Opaque_1409cb360_foundRef*)node->foundRef;  // src: GUESS (medium)
    Opaque_1409cb360_foundRef* prevRef = (Opaque_1409cb360_foundRef*)outRef->entry;  // src: GUESS (medium)
    if (foundRef != prevRef) {
        // Take a reference on the new object, then release the old one.
        if (foundRef)
            _InterlockedIncrement((volatile long*)foundRef);
        outRef->entry = foundRef;
        if (prevRef) {
            if (_InterlockedExchangeAdd((volatile long*)prevRef, -1) == 1) {
                BSTArray_dtor_cac50(((Struct_1409cb360_prevRef*)prevRef)->callbackArray);
                operator_delete_sized(prevRef, 0x20);
            }
        }
    }
    return true;
}
