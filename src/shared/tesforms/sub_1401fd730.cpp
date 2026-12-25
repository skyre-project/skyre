// name: ClearEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries at self+0x20 clearing slots, then deallocates the array via MemoryManag)
// sub_1401fd730: clear per-entry slots of the array at a1+0x20, then reset the array under the once-guarded allocator.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd730_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd730_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd730_entry_2) == 0x10, "Struct_1401fd730_entry_2 layout");
}

namespace {
// Struct_1401fd730_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd730_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1401fd730_entry) == 0x18, "Struct_1401fd730_entry layout");
}

namespace {
// Struct_1401fd730_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd730_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd730_self) == 0x28, "Struct_1401fd730_self layout");
}
extern "C" void EmptyFunction_fdc20(void*, void*);  // 1401fdc20
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct ArrGuard {
    char* p;
    ~ArrGuard() {}
};
}

extern "C" void sub_1401fd730(Struct_1401fd730_self* self /* src: GUESS (high) */) {
    ArrGuard guard{(char*)self};  // src: GUESS (low)
    Struct_1401fd730_entry* entry = (Struct_1401fd730_entry*)self->unk20;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_fdc20(entry, ((Struct_1401fd730_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1401fd730_entry*)self->unk20;
        }
        // the allocator is initialised once; only call the init path if it is not yet ready
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
