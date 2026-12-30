// name: BGSAttackDataMap::ReleaseEntries  // src: GUESS (confidence: medium) (walks a 0x18-byte entry array at self+0x20, releases each entry via callback, optionally frees the a)
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14044aca0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044aca0_entry {
    unsigned char _pad_0[0x8];
    void* mappedRef;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14044aca0_entry) == 0x18, "Struct_14044aca0_entry layout");
}

namespace {
// Struct_14044aca0_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044aca0_arrayBase {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14044aca0_arrayBase) == 0x18, "Struct_14044aca0_arrayBase layout");
}

namespace {
// Struct_14044aca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044aca0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (low)
    int freeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* arrayBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14044aca0_self) == 0x28, "Struct_14044aca0_self layout");
}
// Releases an array of 0x18-byte entries at self+0x20 (optional bulk free when bulkFree set), resets counts.
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_14044aca0(Struct_14044aca0_self* self /* src: GUESS (medium) */,
                                 void (*releaseEntry)(void*, void*) /* src: GUESS (medium) */,
                                 char bulkFree /* src: GUESS (medium) */) {
    Struct_14044aca0_entry* entry = (Struct_14044aca0_entry*)self->arrayBase;  // src: GUESS (high) first entry of the array
    s64 retval = 0;  // src: GUESS (high) always returned as 0
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entry->next) {
                    releaseEntry(entry, &entry->mappedRef);
                    entry->next = 0;
                    // Drop the reference held by the entry's shared pointer.
                    volatile signed __int32* ctrl = *(volatile signed __int32**)&entry->mappedRef;  // src: GUESS (medium) refcount block
                    if (ctrl && _InterlockedExchangeAdd((volatile long*)(ctrl + 2), -1) == 1)
                        ((NiRefObject*)ctrl)->DeleteThis();
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (bulkFree) {
            Struct_14044aca0_arrayBase* arrayBase = (Struct_14044aca0_arrayBase*)self->arrayBase;  // src: GUESS (high) array to hand back to the allocator
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            self->capacity = 0;
            self->arrayBase = 0;
            count = 0;
        }
        self->freeCount = count;
        self->freeIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
    return retval;  // src: GUESS (low)
}
