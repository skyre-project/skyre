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
    char* unk08;                        // 08
    long long unk10;                    // 10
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
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c56f0_owner) == 0x18, "Struct_1401c56f0_owner layout");
}

namespace {
// Struct_1401c56f0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c56f0_table {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401c56f0_table) == 0x28, "Struct_1401c56f0_table layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1401c56f0(Struct_1401c56f0_table* table /* src: GUESS (medium) */,
                              void (*releaseFn)(void*, void*) /* src: GUESS (medium) */,
                              bool clearTable /* src: GUESS (high) */) {
    Struct_1401c56f0_entries* entries = (Struct_1401c56f0_entries*)table->unk20;  // src: GUESS (medium)
    if (entries) {
        int count = table->unk04;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entries->unk10) {
                    releaseFn(entries, &entries->unk08);
                    Struct_1401c56f0_owner* owner = (Struct_1401c56f0_owner*)entries->unk08;  // src: GUESS (medium)
                    entries->unk10 = 0;
                    if (owner) {
                        // Drop one reference on owner's count field (low 12 bits hold the count).
                        long cur = owner->unk10;  // src: GUESS (medium)
                        long prev;  // src: GUESS (low)
                        long next;  // src: GUESS (low)
                        do {
                            prev = cur;
                            next = cur - 0x1000;
                            cur = _InterlockedCompareExchange((volatile long*)&owner->unk10, next, cur);
                        } while (cur != prev);
                        if ((next & 0xFFFFF000) == 0)
                            ((PolymorphicObject*)owner)->DeletingDtor(1);
                    }
                    BSFixedString_Release(entries);
                }
                ++entries;
            } while (count);
            count = table->unk04;
        }
        if (clearTable) {
            Struct_1401c56f0_arrayBase* arrayBase = (Struct_1401c56f0_arrayBase*)table->unk20;  // src: GUESS (high)
            // Lazily initialise the memory manager's one-time state before freeing.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);
            table->unk04 = 0;
            count = 0;
            table->unk20 = 0;
        }
        table->unk08 = count;
        table->unk0C = count;
    } else {
        *(long long*)&table->unk04 = 0;
        table->unk0C = 0;
    }
}
