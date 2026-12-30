// name: ClearHandleEntries  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing handles at +0x10, frees array via MemoryManager::Deallocate, zeroe)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020af60_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020af60_entries {
    unsigned char _pad_0[0x10];
    long long handle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020af60_entries) == 0x18, "Struct_14020af60_entries layout");
}

namespace {
// Struct_14020af60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020af60_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14020af60_self) == 0x28, "Struct_14020af60_self layout");
}
extern "C" void EmptyFunction_0c300();  // 14020c300
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14020af60(Struct_14020af60_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14020af60_entries* entries = (Struct_14020af60_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    // Each entry is 0x18 bytes; release the 8-byte handle at +0x10 if set.
                    if (entries->handle) {
                        EmptyFunction_0c300();
                        entries->handle = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_14020af60_entries*)self->entries;
            }
            // Lazily initialise the allocator guard before freeing the array.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
