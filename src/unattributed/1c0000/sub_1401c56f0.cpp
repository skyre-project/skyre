// name: ReleaseAndClearEntries  // src: GUESS (confidence: medium) (iterates 0x18-stride entries calling releaseFn, drops refcounts on owners, then zeroes the array und)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Releases array entries at table+0x20 (stride 0x18, count at table+4), optionally clears the table under lock.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401c56f0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c56f0_entries {
    unsigned char _pad_0[0x8];
    char* ownerRef;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c56f0_entries) == 0x18, "Struct_1401c56f0_entries layout");
}

namespace {
// Struct_1401c56f0_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c56f0_arrayBase {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1401c56f0_arrayBase) == 0x18, "Struct_1401c56f0_arrayBase layout");
}

namespace {
// Struct_1401c56f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c56f0_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c56f0_owner) == 0x18, "Struct_1401c56f0_owner layout");
}

namespace {
// Struct_1401c56f0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c56f0_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c56f0_table) == 0x28, "Struct_1401c56f0_table layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1401c56f0(Struct_1401c56f0_table* table /* src: GUESS (medium) */,
                              void (*releaseFn)(void*, void*) /* src: GUESS (medium) */,
                              bool clearTable /* src: GUESS (high) */) {
    Struct_1401c56f0_entries* entries = (Struct_1401c56f0_entries*)table->entries;  // src: GUESS (medium)
    if (entries) {
        int count = table->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entries->next) {
                    releaseFn(entries, &entries->ownerRef);
                    Struct_1401c56f0_owner* owner = (Struct_1401c56f0_owner*)entries->ownerRef;  // src: GUESS (medium)
                    entries->next = 0;
                    if (owner) {
                        // Drop one reference on owner's count field (low 12 bits hold the count).
                        long cur = owner->refCount;  // src: GUESS (medium)
                        long prev;  // src: GUESS (low)
                        long next;  // src: GUESS (low)
                        do {
                            prev = cur;
                            next = cur - 0x1000;
                            cur = _InterlockedCompareExchange((volatile long*)&owner->refCount, next, cur);
                        } while (cur != prev);
                        if ((next & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)owner)->DeletingDtor(1);
                    }
                    BSFixedString_Release(entries);
                }
                ++entries;
            } while (count);
            count = table->capacity;
        }
        if (clearTable) {
            Struct_1401c56f0_arrayBase* arrayBase = (Struct_1401c56f0_arrayBase*)table->entries;  // src: GUESS (high)
            // Lazily initialise the memory manager's one-time state before freeing.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            table->capacity = 0;
            count = 0;
            table->entries = 0;
        }
        table->freeCount = count;
        table->freeIndex = count;
    } else {
        *(long long*)&table->capacity = 0;
        table->freeIndex = 0;
    }
}
