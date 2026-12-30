// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (walks 0x18-stride entries releasing owned pointers, frees buffer via MemoryManager::Deallocate, zero)
// sub_14063c8a0: clear a 0x18-stride array at this+0x20 (release slots, free via MM), zero header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14063c8a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063c8a0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063c8a0_entry) == 0x18, "Struct_14063c8a0_entry layout");
}

namespace {
// Struct_14063c8a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063c8a0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063c8a0_self) == 0x28, "Struct_14063c8a0_self layout");
}
extern "C" void EmptyFunction_3d4a0(void*, void*);  // 14063d4a0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct ArrGuard {
    char* p;
    explicit ArrGuard(char* x) : p(x) {}
    ~ArrGuard() {}
};
}

extern "C" void sub_14063c8a0(Struct_14063c8a0_self* self /* src: GUESS (high) */) {
    ArrGuard guard(((char*)self));  // src: GUESS (medium)
    Struct_14063c8a0_entry* entry = (Struct_14063c8a0_entry*)self->entries;  // src: GUESS (medium) first array slot
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                // release the slot's owned pointer before moving to the next 0x18 stride entry
                if (entry->next) {
                    EmptyFunction_3d4a0(entry, entry);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14063c8a0_entry*)self->entries;
        }
        // one-time init of the MM singleton before freeing the array buffer
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->unk0C = 0;
    }
}
