// name: ClearPooledEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing live slots, then deallocates the pool block and zeroes count and c)
// Clears a pooled array of 0x18-byte entries at self+0x20 (count at +4), releasing each live slot, then frees the block.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd670_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd670_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd670_entry_2) == 0x10, "Struct_1401fd670_entry_2 layout");
}

namespace {
// Struct_1401fd670_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd670_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401fd670_entry) == 0x18, "Struct_1401fd670_entry layout");
}

namespace {
// Struct_1401fd670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd670_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd670_self) == 0x28, "Struct_1401fd670_self layout");
}
extern "C" void EmptyFunction_fdc10(void*, void*);  // 1401fdc10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401fd670(Struct_1401fd670_self* self /* src: GUESS (medium) */) {
    Struct_1401fd670_entry* entry = (Struct_1401fd670_entry*)self->unk20;  // src: GUESS (medium) array cursor over 0x18-byte entries
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_fdc10(entry, ((Struct_1401fd670_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1401fd670_entry*)self->unk20;
        }
        // one-time init guard for the pool's memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
