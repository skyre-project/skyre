// name: ClearEntryArray  // src: GUESS (confidence: low) (releases 16-byte entries with live flags at +8, frees buffer via MemoryManager, zeroes count and cap)
// Clears a 16-byte-entry array at self+0x20: releases entries with a non-null flag, then frees the buffer via the MM singleton.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403f68b0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f68b0_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f68b0_entries_2) == 0x8, "Struct_1403f68b0_entries_2 layout");
}

namespace {
// Struct_1403f68b0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f68b0_entries {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1403f68b0_entries) == 0x10, "Struct_1403f68b0_entries layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_f6a20(void*, void*);  // 1403f6a20
namespace {
// frees the entry storage through the memory manager singleton
void FreeEntries_1403f68b0(void* entries) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(entries, false);
}

// empty base: its destructor does nothing, but its lifetime makes the derived destructor carry the unwind state
struct Struct_1403f68b0_base {
    ~Struct_1403f68b0_base() noexcept {}
};

// Struct_1403f68b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f68b0_self : Struct_1403f68b0_base {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    int unk08;  // 08
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20

    // clears the array: releases live entries, frees the buffer, zeroes the counters
    ~Struct_1403f68b0_self() noexcept {
        Struct_1403f68b0_entries* table = (Struct_1403f68b0_entries*)unk20;  // src: GUESS (medium) first entry of the array
        if (table) {
            int count = unk04;  // src: GUESS (medium) number of entries
            while (count != 0) {
                --count;
                if (table->unk08) {
                    // Entry has a live flag: release it using its leading key dword.
                    int key = *(int*)table;  // src: GUESS (low) entry key
                    EmptyFunction_f6a20(&key, ((Struct_1403f68b0_entries_2*)table)->unk04);
                    table->unk08 = 0;
                }
                ++table;
            }
            FreeEntries_1403f68b0(unk20);
            unk04 = 0;
            unk08 = 0;
            unk20 = 0;
            unk0C = 0;
        } else {
            unk04 = 0;
            unk08 = 0;
            unk0C = 0;
        }
    }
};
static_assert(sizeof(Struct_1403f68b0_self) == 0x28, "Struct_1403f68b0_self layout");
}
// body: MUDCRAB (unmapped/support/Function_3f68b0.cpp)
extern "C" void sub_1403f68b0(Struct_1403f68b0_self* self /* src: GUESS (medium) */) noexcept {
    // the clearing is the destructor of the view, as in the reference
    self->~Struct_1403f68b0_self();
}
