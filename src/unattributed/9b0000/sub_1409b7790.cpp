// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain at +0x28/+0x18, swaps refcounted value into *out with interlocked)
// Hash-table lookup by key; on hit, swaps refcounted value into *out (release old) and returns 1.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b7790_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7790_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entryArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7790_oldVal) == 0x18, "Struct_1409b7790_oldVal layout");
}

namespace {
struct Struct_1409b7790_entry;
}

namespace {
// Struct_1409b7790_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7790_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_1409b7790_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7790_entry) == 0x18, "Struct_1409b7790_entry layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned int sub_1409b7790(clib::BSTScatterTable* self /* src: GUESS (medium) */, int* key /* src: GUESS (high) */, volatile long** out /* src: GUESS (high) */) {
    unsigned hashValue;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashValue, (unsigned long long)(unsigned)*key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // Power-of-two bucket mask taken from the table size at +0xC.
    unsigned long long bucketIndex = (unsigned long long)hashValue & (unsigned long long)(self->capacity - 1);  // src: GUESS (medium)
    Struct_1409b7790_entry* entry = &((Struct_1409b7790_entry*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (entry->next == nullptr)
        return 0;
    while (entry->key != *key) {
        entry = entry->next;  // chain link
        if ((char*)entry == (char*)self->sentinel)
            return 0;
    }
    volatile long* newVal = (volatile long*)entry->mappedItem;  // src: GUESS (medium)
    volatile Struct_1409b7790_oldVal* oldVal = (Struct_1409b7790_oldVal*)*out;  // src: GUESS (medium)
    if (newVal != &oldVal->refCount) {
        if (newVal)
            _InterlockedIncrement(newVal);
        *out = newVal;
        if (oldVal) {
            // Release the previous value; free it when the last reference drops.
            if (_InterlockedDecrement(&oldVal->refCount) == 0) {
                ClearSharedEntryArray((char*)&oldVal->entryArray);
                operator_delete_sized((void*)oldVal, 0x38);
            }
        }
    }
    return 1;
}
