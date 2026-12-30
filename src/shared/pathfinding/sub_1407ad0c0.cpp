// name: PathfindingTable::FindOrInsertRef  // src: GUESS (confidence: low) (scans 16-byte key/ref entries in a BSTArray, updates the ref or inserts via ReserveSlot)
// sub_1407ad0c0: find-or-insert (key, refcounted ptr) record in a BSTArray of 16-byte entries.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MovementControllerAI;

namespace {
// Struct_1407ad0c0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ad0c0_ret {
    long long keyVal;                    // 00  src: GUESS (low)
    void* ref;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ad0c0_ret) == 0x10, "Struct_1407ad0c0_ret layout");
}

namespace {
// Struct_1407ad0c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ad0c0_entry {
    unsigned char _pad_0[0x8];
    void* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ad0c0_entry) == 0x10, "Struct_1407ad0c0_entry layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417efb40[];

namespace {
__forceinline void free_sized(volatile long* p) {
    BSPathingSolution_dtor((MovementControllerAI*)p);
    operator_delete_sized((void*)p, 0xb0);
}
}

extern "C" __int64 sub_1407ad0c0(clib::BSScrapArray<void>* table /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, volatile long** refPtr /* src: GUESS (medium) */) {
    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    unsigned insertIdx = 0;  // src: GUESS (medium)
    Struct_1407ad0c0_ret* ret = 0;  // src: GUESS (medium)
    Struct_1407ad0c0_entry* entry = 0;  // src: GUESS (medium)
    __int64 keyVal = 0;  // src: GUESS (medium)
    volatile long* oldRef = 0;  // src: GUESS (medium)
    volatile long* newRef = 0;  // src: GUESS (medium)
    volatile long* ref = 0;  // src: GUESS (medium)
    void* allocArgs[5];  // src: GUESS (low)

    count = table->size;
    if (count) {
        while (matchIdx == 0xFFFFFFFF) {
            matchIdx = i;
            if (*key != *(__int64*)((long long)table->data + 0x10 * (__int64)i))
                matchIdx = 0xFFFFFFFF;
            if (++i >= count) {
                if (matchIdx == 0xFFFFFFFF)
                    goto LABEL_12;
                break;
            }
        }
        entry = (Struct_1407ad0c0_entry*)((long long)table->data + 0x10 * (__int64)matchIdx);
        ret = (Struct_1407ad0c0_ret*)*refPtr;
        oldRef = (volatile long*)entry->ref;
        if (*refPtr != oldRef) {
            if (ret)
                _InterlockedIncrement((volatile long*)ret);
            entry->ref = ret;
            if (oldRef)
                goto LABEL_21;
        }
        return (__int64)ret;  // src: GUESS (low)
    }

LABEL_12:
    ref = *refPtr;
    if (ref)
        _InterlockedIncrement(ref);
    keyVal = *key;
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = table;
    insertIdx = BSTArrayBase_AddUninitialized(&table->size, allocArgs, table->capacity, 0x10);
    if (insertIdx != 0xFFFFFFFF) {
        newRef = ref;
        if (ref) {
            _InterlockedIncrement(ref);
            newRef = ref;
        }
        ret = (Struct_1407ad0c0_ret*)((long long)table->data + 0x10 * (__int64)insertIdx);
        ret->keyVal = keyVal;
        *(volatile long**)&ret->ref = newRef;
        if (newRef) {
            _InterlockedIncrement(newRef);
            ret = (Struct_1407ad0c0_ret*)ref;
            if (_InterlockedExchangeAdd(ref, -1) == 1)
                free_sized(ref);
        }
    }
    oldRef = ref;
    if (oldRef) {
    LABEL_21:
        if (_InterlockedExchangeAdd(oldRef, -1) == 1)
            free_sized(oldRef);
    }
    return (__int64)ret;  // src: GUESS (low)
}
