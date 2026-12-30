// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (looks a number up and gives the smart pointer kept under it, false without one; the VM finds its stacks by id with it)
#include "types/_nested.h"
#include <intrin.h>
struct BSScript__Stack;

namespace {
struct Struct_1414c9f60_entry;
}

namespace {
// Struct_1414c9f60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9f60_entry {
    int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    Struct_1414c9f60_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9f60_entry) == 0x18, "Struct_1414c9f60_entry layout");
}
// Hash-map lookup by int key; on hit, swaps refcounted value into *out (release old, Interlocked).
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1414c9f60(clib::BSTScatterTable* self /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */, volatile long** out /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium) // hash of the int key, computed by CRC32Calculator::Hash32
    BSCRC32_CRC_4Bytes(&keyHash, *(unsigned*)key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char notFound = 0;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)keyHash & (unsigned)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1414c9f60_entry* entry = &((Struct_1414c9f60_entry*)buckets)[bucketIndex];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            while (entry->stackId != *key) {
                entry = entry->next;
                if ((char*)entry == (char*)self->sentinel)
                    return 0;
            }
            volatile long* newObj = (volatile long*)entry->stack;  // src: GUESS (medium)
            volatile long* oldObj = *out;  // src: GUESS (medium)
            if (newObj != oldObj) {
                if (newObj)
                    _InterlockedIncrement(newObj);
                *out = newObj;
                if (oldObj) {
                    // Last reference released: destroy the old object and free it.
                    if (_InterlockedExchangeAdd(oldObj, -1) == 1) {
                        BSScript_Stack_Dtor((BSScript__Stack*)oldObj);
                        operator_delete_sized((char*)oldObj, 0xa0);
                    }
                }
            }
            return 1;
        }
    }
    return notFound;  // src: GUESS (low)
}
