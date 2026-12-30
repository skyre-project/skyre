// name: ClearSharedEntryArray  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing refcounted ptr at +8, frees storage at +0x20, zeroes count)
// sub_1409b7100: clear an array of 0x18-byte entries {x, shared-refcounted ptr @8, tag @0x10}
// (count at +4, storage at +0x20): releases each live entry's shared block, frees the storage
// and resets the header fields.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b7100_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b7100_entry {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7100_entry) == 0x18, "Struct_1409b7100_entry layout");
}

namespace {
// Struct_1409b7100_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7100_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char firstName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7100_refCount) == 0x18, "Struct_1409b7100_refCount layout");
}

namespace {
// Struct_1409b7100_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b7100_arr {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7100_arr) == 0x28, "Struct_1409b7100_arr layout");
}

extern "C" void EmptyFunction_b7ad0(void* entry, void* slot);  // 1409b7ad0
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409b7100(Struct_1409b7100_arr* arr /* src: GUESS (medium) */) {
    try {
        Struct_1409b7100_entry* entry = (Struct_1409b7100_entry*)arr->entries;  // src: GUESS (medium) first entry of storage
        if (entry) {
            int remaining = arr->capacity;  // src: GUESS (high) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_b7ad0(entry, &entry->mappedRef);
                        entry->next = 0;
                        volatile Struct_1409b7100_refCount* refCount = (Struct_1409b7100_refCount*)*(volatile long**)&entry->mappedRef;  // src: GUESS (medium) shared block refcount
                        if (refCount) {
                            if (_InterlockedExchangeAdd(&refCount->refCount, -1) == 1) {
                                // last reference: destroy the shared block
                                BSFixedString_Release((char*)&refCount->secondName);
                                BSFixedString_Release((char*)&refCount->firstName);
                                operator_delete_sized((void*)refCount, 0x18);
                            }
                        }
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1409b7100_entry*)arr->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
            *(long long*)&arr->capacity = 0;
            arr->entries = 0;
            arr->freeIndex = 0;
        } else {
            *(long long*)&arr->capacity = 0;
            arr->freeIndex = 0;
        }
    } catch (...) { throw; }
}
