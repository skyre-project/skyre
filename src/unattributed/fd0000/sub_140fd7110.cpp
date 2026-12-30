// name: BSTHashMap::Clear  // src: GUESS (confidence: low) (clears a key/value pair array at +0x28, resets count and capacity, frees entries and the array; sibl)
// sub_140fd7110: cloned from sub_140fca5c0 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears the entry array at this+0x28: releases refcounted entries, frees 0x30-byte blocks, frees the array, resets counts.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140fd7110_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7110_pool {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7110_pool) == 0x18, "Struct_140fd7110_pool layout");
}

namespace {
// Struct_140fd7110_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7110_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7110_refObj) == 0xC, "Struct_140fd7110_refObj layout");
}

// Opaque_140fd7110_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd7110_self;

namespace {
// Struct_140fd7110_entryBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7110_entryBlock {
    unsigned char _pad_0[0x20];
    void* pool;                        // 20  src: GUESS (low)
    void* heldRef;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7110_entryBlock) == 0x30, "Struct_140fd7110_entryBlock layout");
}

extern "C" void EmptyFunction_d8650();  // 140fd8650
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void MemoryManager_DeallocateTagged_d7d40(void* arr);  // 140fd7d40

namespace {
struct TailGuard {
    char* a;
    ~TailGuard() {
        *(int*)(a + 0xC) = 0;
        *(long long*)(a + 0x10) = 0;
    }
};
}

extern "C" void sub_140fd7110(Opaque_140fd7110_self* self) {
    TailGuard g{(char*)self};
    clib::BSTScatterTable* base = (clib::BSTScatterTable*)self;  // src: GUESS (high) alias of self, same address
    long long* entries = (long long*)base->entries;  // src: GUESS (medium) entry array at +0x28
    int count;  // src: GUESS (medium) entry count at +0xC
    long long* cursor;  // src: GUESS (medium) walks the array; kept for the later free
    if (entries) {
        count = base->capacity;
        cursor = entries;
        if (!count)
            goto LABEL_19;
        do {
            --count;
            if (entries[1]) {
                Struct_140fd7110_entryBlock* entryBlock = (Struct_140fd7110_entryBlock*)*entries;  // src: GUESS (medium) 0x30-byte block owned by the entry
                if (entryBlock) {
                    volatile Struct_140fd7110_refObj* refObj = (Struct_140fd7110_refObj*)entryBlock->heldRef;  // src: GUESS (medium) refcounted object
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((NiRefObject*)refObj)->DeleteThis();
                    Struct_140fd7110_pool* pool = (Struct_140fd7110_pool*)entryBlock->pool;  // src: GUESS (low) pool with a counter at +0x10
                    if (pool) {
                        long poolCount = *(volatile long*)&pool->refCount;  // src: GUESS (low) counter, CAS-decremented
                        long prevCount;  // src: GUESS (low) CAS loop value
                        long newCount;  // src: GUESS (low) value after decrement
                        do {
                            prevCount = poolCount;
                            newCount = poolCount - 0x1000;
                            poolCount = _InterlockedCompareExchange((volatile long*)&pool->refCount, poolCount - 0x1000, poolCount);
                        } while (poolCount != prevCount);
                        if ((newCount & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)pool)->DeletingDtor(1);
                    }
                    operator_delete_sized(entryBlock, 0x30);
                }
                entries[1] = 0;
            }
            entries += 2;
        } while (count);
        entries = (long long*)base->entries;
        count = base->capacity;
    } else {
        base->capacity = 0;
        count = 0;
    }
    cursor = entries;
LABEL_19:
    base->free = count;
    base->good = count;
    if (entries) {
        if (count) {
            long long* keyCursor = entries + 1;  // src: GUESS (medium) walks the key slots
            do {
                --count;
                if (*keyCursor) {
                    long long key = keyCursor[-1];  // src: GUESS (low) passed by address to sub_140fd8650
                    ((void (*)(long long, long long*))EmptyFunction_d8650)(key, &key);
                    *keyCursor = 0;
                }
                keyCursor += 2;
            } while (count);
            cursor = (long long*)base->entries;
        }
        MemoryManager_DeallocateTagged_d7d40(cursor);
        base->entries = 0;
    }
}
