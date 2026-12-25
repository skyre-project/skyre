// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks entries calling destroy hook, frees array via MemoryManager, zeroes count and capacity)
// sub_140cd2420 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd34d0(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
// Compile: -EHs.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd2420_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2420_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd2420_entry_2) == 0x10, "Struct_140cd2420_entry_2 layout");
}

namespace {
// Struct_140cd2420_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2420_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cd2420_entry) == 0x18, "Struct_140cd2420_entry layout");
}

namespace {
// Struct_140cd2420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2420_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd2420_self) == 0x8, "Struct_140cd2420_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_d34d0(void* entry /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 140cd34d0

extern "C" void sub_140cd2420(clib::BSTScatterTableBody* self) {
    try {
        Struct_140cd2420_entry* entry = (Struct_140cd2420_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->unk10) {
                        EmptyFunction_d34d0(entry, ((Struct_140cd2420_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140cd2420_entry*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
            *(long long*)((Struct_140cd2420_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_140cd2420_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
