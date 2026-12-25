// name: HashMapTable::Clear  // src: GUESS (confidence: medium) (per-entry destroy hook, then frees entry array)
// sub_140cd25a0 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd3500(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
// Compile: -EHs.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd25a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd25a0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd25a0_entry_2) == 0x10, "Struct_140cd25a0_entry_2 layout");
}

namespace {
// Struct_140cd25a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd25a0_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cd25a0_entry) == 0x18, "Struct_140cd25a0_entry layout");
}

namespace {
// Struct_140cd25a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd25a0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140cd25a0_self) == 0x28, "Struct_140cd25a0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_d3500(void* entry, void* val);  // 140cd3500

extern "C" void sub_140cd25a0(Struct_140cd25a0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140cd25a0_entry* entry = (Struct_140cd25a0_entry*)self->unk20;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->unk04;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        EmptyFunction_d3500(entry, ((Struct_140cd25a0_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140cd25a0_entry*)self->unk20;
            }
            // one-time init guard for the MemoryManager singleton
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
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
