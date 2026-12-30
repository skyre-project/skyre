// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing slots, then frees the buffer via MemoryManager::Deallocate and zer)
// sub_140293c90: clear array of 0x18-byte entries at a1+0x20 (releasing each non-null slot), then reset a1 fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140293c90_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293c90_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140293c90_entry_2) == 0x8, "Struct_140293c90_entry_2 layout");
}

namespace {
// Struct_140293c90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293c90_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140293c90_entry) == 0x18, "Struct_140293c90_entry layout");
}

namespace {
// Struct_140293c90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140293c90_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140293c90_self) == 0x28, "Struct_140293c90_self layout");
}
extern "C" void EmptyFunction_94270();  // 140294270
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140293c90(Struct_140293c90_self* self /* src: GUESS (medium) */) {
    Struct_140293c90_entry* entry = (Struct_140293c90_entry*)self->unk20;  // src: GUESS (medium) first array entry
    if (entry) {
        int count = self->count;  // src: GUESS (medium) entry count
        if (count) {
            // walk each 0x18-byte entry, releasing its non-null slot at +0x10
            do {
                --count;
                if (entry->unk10) {
                    reinterpret_cast<void (*)(char*, char*)>(EmptyFunction_94270)((char*)entry, (char*)((Struct_140293c90_entry_2*)entry)->unk04);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_140293c90_entry*)self->unk20;
        }
        // one-time init of the memory manager before freeing the buffer
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->count = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->count = 0;
        self->unk0C = 0;
    }
}
