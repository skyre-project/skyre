// name: BSTempEffectSPG::ReleaseEntries  // src: GUESS (confidence: medium) (loops over the +0x20 array releasing per-element payloads, frees the array via MemoryManager::Deallo)
// sub_1404b55a0: release array elements at this+0x20 (stride 0x18), then reset header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404b55a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b55a0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404b55a0_entry_2) == 0x10, "Struct_1404b55a0_entry_2 layout");
}

namespace {
// Struct_1404b55a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b55a0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b55a0_entry) == 0x18, "Struct_1404b55a0_entry layout");
}

namespace {
// Struct_1404b55a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b55a0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCursor;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b55a0_self) == 0x28, "Struct_1404b55a0_self layout");
}
extern "C" void EmptyFunction_b5810(void*, void*);  // 1404b5810
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404b55a0(Struct_1404b55a0_self* self /* src: GUESS (medium) */) {
    Struct_1404b55a0_entry* entry = (Struct_1404b55a0_entry*)self->entries;  // src: GUESS (medium) first element of the array at +0x20
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) element count at +0x04
        if (remaining) {
            do {
                --remaining;
                // Element payload at +0x10 is released through the helper; slot is then cleared.
                if (entry->next) {
                    EmptyFunction_b5810(entry, ((Struct_1404b55a0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1404b55a0_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeCursor = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->freeCursor = 0;
    }
}
