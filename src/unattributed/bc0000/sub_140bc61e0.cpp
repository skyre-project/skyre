// name: BShkbHkxDB::ProjectDBData::ClearEntryTable  // src: GUESS (confidence: medium) (Called from ~ProjectDBData; releases 0x18-stride entries, frees the table, resets count and capacity)
// Clears a 0x18-stride entry table at self+0x20 (releasing each entry), then resets the header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc61e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc61e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc61e0_entry_2) == 0x10, "Struct_140bc61e0_entry_2 layout");
}

namespace {
// Struct_140bc61e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc61e0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140bc61e0_entry) == 0x18, "Struct_140bc61e0_entry layout");
}

namespace {
// Struct_140bc61e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc61e0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140bc61e0_self) == 0x28, "Struct_140bc61e0_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_c8600();  // 140bc8600
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140bc61e0(Struct_140bc61e0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140bc61e0_entry* entry = (Struct_140bc61e0_entry*)self->unk20;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Release each live entry before the table itself is freed.
                    if (entry->unk10) {
                        ((void (*)(char*, char*))BSTScatterTableKernel_NoOpFunctor_c8600)((char*)entry, (char*)((Struct_140bc61e0_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140bc61e0_entry*)self->unk20;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // sub_140cde6a0 is MemoryManager::Deallocate
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(long long*)&self->unk04 = 0;
            self->unk20 = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->unk04 = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
