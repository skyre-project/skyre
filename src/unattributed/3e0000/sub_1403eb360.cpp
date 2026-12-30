// name: AttackAnimationArrayMap::Clear  // src: GUESS (confidence: medium) (frees per-entry sub-objects at +0x10, deallocates the entry block, zeroes count and capacity; called)
// sub_1403eb360: clear/free the entry array at a1+0x20 (per-entry release, then block free via pool 0x14369a810)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403eb360_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb360_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403eb360_entries_2) == 0x10, "Struct_1403eb360_entries_2 layout");
}

namespace {
// Struct_1403eb360_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403eb360_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb360_entries) == 0x18, "Struct_1403eb360_entries layout");
}

namespace {
// Struct_1403eb360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403eb360_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403eb360_self) == 0x28, "Struct_1403eb360_self layout");
}
extern "C" void EmptyFunction_ebe80();  // 1403ebe80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403eb360(Struct_1403eb360_self* self /* src: GUESS (high) */) {
    Struct_1403eb360_entries* entries = (Struct_1403eb360_entries*)self->entries;  // src: GUESS (medium) entry array base
    if (entries) {
        int count = self->count;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                // release each entry's sub-object if it was set
                if (entries->next) {
                    ((void (*)(char*, char*))EmptyFunction_ebe80)((char*)entries, (char*)((Struct_1403eb360_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_1403eb360_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->count = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->count = 0;
        self->good = 0;
    }
}
