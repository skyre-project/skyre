// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes 64-bit key into bucket chain, copies refcounted value into out with interlocked add/release)
// sub_14044b0a0: hash-table find by key; on hit, assigns entry's refcounted value into *out and returns true.
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
struct Struct_14044b0a0_entry;
}

namespace {
// Struct_14044b0a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044b0a0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_14044b0a0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044b0a0_entry) == 0x18, "Struct_14044b0a0_entry layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_14044b0a0(clib::BSTScatterTable* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, volatile long** out /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    unsigned long long index = hash & (unsigned long long)(table->capacity - 1);  // src: GUESS (medium)
    Struct_14044b0a0_entry* entry = &((Struct_14044b0a0_entry*)buckets)[index];  // src: GUESS (medium)
    if (entry->next == nullptr)
        return 0;
    while (entry->key != *key) {
        entry = entry->next;
        if ((char*)entry == (char*)table->sentinel)
            return 0;
    }
    NiRefObject* cur = (NiRefObject*)*out;  // src: GUESS (medium)
    volatile long* val = (volatile long*)entry->unk08;  // src: GUESS (medium)
    if ((volatile long*)cur != val) {
        // take a reference on the new value before releasing the old one
        if (val)
            _InterlockedIncrement(val + 2);
        *out = val;
        if (cur) {
            if (_InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1)
                cur->DeleteThis();
        }
    }
    return 1;
}
