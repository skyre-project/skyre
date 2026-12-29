// name: Hash::SetRawCapacity  // src: GUESS (confidence: medium) (rounds capacity to a power of two, reallocates, rehashes entries, frees old table via heap vtable, c)
// sub_140dec190: Scaleform hash table setRawCapacity / rehash for 32-byte entries with RefObj* value
#include <stdint.h>
#include "skd_ints.h"
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct RefObj;

struct Entry {
    uint64_t next;
    uint64_t hash;
    uint64_t key;
    RefObj* val;
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};

__forceinline uint64_t HashKey8(const void* p) {
    const uint8_t* b = (const uint8_t*)p;
    uint64_t h = 5381;
    h = h * 65599 + b[7];
    h = h * 65599 + b[6];
    h = h * 65599 + b[5];
    h = h * 65599 + b[4];
    h = h * 65599 + b[3];
    h = h * 65599 + b[2];
    h = h * 65599 + b[1];
    h = h * 65599 + b[0];
    return h;
}
}  // namespace

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long BSScaleform_HashTable_Insert(void* table, long long a2, void* entry, unsigned long long hash);  // 140de63a0
extern "C" void* DAT_143275ae0;

// Table** tablePtr: owner slot for the hash table; requested: element count (0 = destroy table)
extern "C" void sub_140dec190(Table** tablePtr /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, u64 requested /* src: GUESS (medium) */) {
    if (requested == 0) {
        Table* oldTable = *tablePtr;  // src: GUESS (medium)
        if (oldTable) {
            uint64_t n = oldTable->sizeMask + 1;  // src: GUESS (medium)
            for (uint64_t i = 0; i < n; ++i) {  // src: GUESS (medium)
                Entry* e = &(*tablePtr)->entries[i];  // src: GUESS (medium)
                if (e->next != (uint64_t)-2) {
                    if (e->val) {
                        RefCountImpl_Release(e->val);
                    }
                    e->next = -2;
                }
            }
            (*(void(__fastcall**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, *tablePtr);
            *tablePtr = nullptr;
        }
        return;
    }

    uint64_t capacity;  // src: GUESS (medium)
    if (requested < 8) {
        capacity = 8;
    } else {
        // round up to a power of two via log2
        capacity = 1ULL << (int)(logf(requested - 1) / 0.69314718f + 1.0f);
    }

    int allocFlags = 2;  // src: GUESS (medium)
    Table* newTable = (Table*)(*(void*(__fastcall**)(void*, __int64, uint64_t, int*))(*(char**)GMemory_pGlobalHeap + 0x70))(
        GMemory_pGlobalHeap, ctx, (capacity << 5) + 0x10, &allocFlags);  // src: GUESS (medium)

    newTable->entryCount = 0;
    newTable->sizeMask = capacity - 1;
    for (uint64_t i = 0; i < capacity; ++i) {  // src: GUESS (medium)
        newTable->entries[i].next = -2;
    }

    if (*tablePtr) {
        uint64_t n = (*tablePtr)->sizeMask + 1;  // src: GUESS (medium)
        for (uint64_t i = 0; i < n; ++i) {  // src: GUESS (medium)
            Entry* e = &(*tablePtr)->entries[i];  // src: GUESS (medium)
            if (e->next != (uint64_t)-2) {
                uint64_t h = HashKey8(&e->key);  // src: GUESS (medium)
                BSScaleform_HashTable_Insert(&newTable, ctx, &e->key, h);
                if (e->val) {
                    RefCountImpl_Release(e->val);
                }
                e->next = -2;
            }
        }
        (*(void(__fastcall**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, *tablePtr);
    }

    *tablePtr = newTable;
}
