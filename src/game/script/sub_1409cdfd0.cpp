// name: SkyrimScript::SoundCallbackMgr::ClearCallbacks  // src: GUESS (confidence: medium) (hash map clear for the manager's only table: releases every refcounted value, optionally frees it; both destructors call it)
// Releases refcounted slot entries in a 0x18-stride array at a1+0x20 (count a1+4); optionally frees the array via sub_140cde6a0 under a lock.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cdfd0_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cdfd0_refHolder {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cdfd0_refHolder) == 0x10, "Struct_1409cdfd0_refHolder layout");
}

namespace {
// Struct_1409cdfd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cdfd0_entry {
    unsigned char _pad_0[0x8];
    char* refHolder;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cdfd0_entry) == 0x18, "Struct_1409cdfd0_entry layout");
}

namespace {
// Struct_1409cdfd0_arrayToFree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cdfd0_arrayToFree {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cdfd0_arrayToFree) == 0x18, "Struct_1409cdfd0_arrayToFree layout");
}

namespace {
// Struct_1409cdfd0_slotTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cdfd0_slotTable {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int goodIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* arrayToFree;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cdfd0_slotTable) == 0x28, "Struct_1409cdfd0_slotTable layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1409cdfd0(Struct_1409cdfd0_slotTable* slotTable /* src: GUESS (low) */, long long (*release)(void*, void*) /* src: GUESS (low) */, bool freeArray /* src: GUESS (medium) */) {
    long long retval = 0;  // src: GUESS (low) (last value returned by the release callback)
    Struct_1409cdfd0_entry* entry = (Struct_1409cdfd0_entry*)slotTable->arrayToFree;  // src: GUESS (medium) (first 0x18-byte slot)
    int remaining;  // src: GUESS (medium) (loop counter over slots)
    if (entry) {
        remaining = slotTable->capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    retval = release(entry, &entry->refHolder);
                    Struct_1409cdfd0_refHolder* refHolder = (Struct_1409cdfd0_refHolder*)entry->refHolder;  // src: GUESS (medium) (refcounted object in slot)
                    entry->next = 0;
                    if (refHolder) {
                        retval = (unsigned)_InterlockedExchangeAdd((volatile long*)refHolder, -1);
                        if ((int)retval == 1) {
                            // last reference dropped: release the object's entries, then free it
                            ReleaseAllEntries(&refHolder->entries);  // ReleaseAllEntries
                            operator_delete_sized(refHolder, 0x20);
                        }
                    }
                }
                ++entry;
            } while (remaining);
            remaining = slotTable->capacity;
        }
        if (freeArray) {
            Struct_1409cdfd0_arrayToFree* arrayToFree = (Struct_1409cdfd0_arrayToFree*)slotTable->arrayToFree;  // src: GUESS (medium) (slot array base)
            // one-time init of the memory manager guarded by DAT_14369ac98 (2 = initialised)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
            MemoryManager_Instance_cbuffer.Deallocate(arrayToFree, false);  // MemoryManager::Deallocate
            slotTable->capacity = 0;
            remaining = 0;
            slotTable->arrayToFree = 0;
        }
        slotTable->freeCount = remaining;
        slotTable->goodIndex = remaining;
    } else {
        *(long long*)&slotTable->capacity = 0;
        slotTable->goodIndex = 0;
    }
    return retval;  // src: GUESS (low)
}
