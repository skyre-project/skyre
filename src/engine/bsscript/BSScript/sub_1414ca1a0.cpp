// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (hash lookup that copies the counted dependency node to the out pointer and returns whether it was found)
// Scatter table lookup by 64-bit key, updating a smart pointer at *outVal
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1414ca1a0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ca1a0_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elements[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ca1a0_oldVal) == 0x18, "Struct_1414ca1a0_oldVal layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTArray_dtor_c6d50(void* self);  // 1414c6d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct Entry {
    unsigned long long key;
    volatile long* val;
    Entry* next;
};
}  // namespace

extern "C" bool sub_1414ca1a0(clib::BSTScatterTable* map /* src: GUESS (low) */, u64* keyPtr /* src: GUESS (medium) */, volatile long** outVal /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (medium) (CRC32 of key)
    BSCRC32_CRC_8Bytes(&keyHash, *keyPtr);

    Entry* table = (Entry*)map->entries;  // src: GUESS (medium) (bucket array base)
    if (!table)
        return false;

    u64 bucket = keyHash & (map->capacity - 1);  // src: GUESS (medium) (power-of-two mask) [retyped bucket -> u64: GUESS (confidence: low), read off the code]
    Entry* node = &table[bucket];  // src: GUESS (medium) (bucket head entry)
    if (!node->next)
        return false;

    Entry* end = (Entry*)map->sentinel;  // src: GUESS (medium) (sentinel terminating chain)
    while (node->key != *keyPtr) {
        node = node->next;
        if (node == end)
            return false;
    }

    volatile long* newVal = node->val;  // src: GUESS (medium) (refcounted value found for key)
    volatile Struct_1414ca1a0_oldVal* oldVal = (Struct_1414ca1a0_oldVal*)*outVal;  // src: GUESS (medium) (previously held value)
    if (newVal != &oldVal->refCount) {
        if (newVal)
            _InterlockedIncrement(newVal);
        *outVal = newVal;
        if (oldVal) {
            // Last reference dropped: tear down and free the object (size 0x28)
            if (_InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                BSTArray_dtor_c6d50((void**)&oldVal->elements);
                BSFixedString_Release((clib::BSFixedString*)&oldVal->name);
                operator_delete_sized((void*)oldVal, 0x28);
            }
        }
    }
    return true;
}
