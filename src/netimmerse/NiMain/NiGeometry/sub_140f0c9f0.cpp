// name: NiGeometry::FreeEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries at self->extra, releases the +0x10 slot, frees the array via MemoryMana)
// Tears down a dynamic array of 0x18-byte entries owned by *(self+0x20), then resets the header fields.
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f0c9f0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0c9f0_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f0c9f0_entries_2) == 0x8, "Struct_140f0c9f0_entries_2 layout");
}

namespace {
// Struct_140f0c9f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0c9f0_self {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140f0c9f0_self) == 0x8, "Struct_140f0c9f0_self layout");
}

namespace {
// Struct_140f0c9f0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f0c9f0_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f0c9f0_entries) == 0x18, "Struct_140f0c9f0_entries layout");
}
extern "C" void EmptyFunction_0cc00(void*, void*);  // 140f0cc00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140f0c9f0(NiObjectNET* self) {
    Struct_140f0c9f0_entries* entries = (Struct_140f0c9f0_entries*)self->extra;  // src: GUESS (medium) first entry of the 0x18-byte array
    if (entries) {
        int count = ((Struct_140f0c9f0_self*)self)->entryCount;  // src: GUESS (medium) entry count, read from the header gap at +4
        if (count) {
            do {
                --count;
                // Entry slot at +0x10 is non-null: run its release routine, then clear it.
                if (entries->unk10) {
                    EmptyFunction_0cc00(entries, ((Struct_140f0c9f0_entries_2*)entries)->unk04);
                    entries->unk10 = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_140f0c9f0_entries*)self->extra;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(unsigned long long*)&((Struct_140f0c9f0_self*)self)->entryCount = 0;
        self->extra = 0;
        *(uint32_t*)&self->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_140f0c9f0_self*)self)->entryCount = 0;
        *(uint32_t*)&self->unk0C = 0;
    }
}
