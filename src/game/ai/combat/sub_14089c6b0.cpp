// name: ClearOwnedHandleArray  // src: GUESS (confidence: medium) (releases each 0x10-byte element's handle, frees the buffer via MemoryManager::Deallocate, zeroes cou)
// sub_14089c6b0: clear/release array-owning object at this+0x20 (count at +4, cap at +0xC) with EH-state guard
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14089c6b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c6b0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char payload[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14089c6b0_entry_2) == 0x8, "Struct_14089c6b0_entry_2 layout");
}

namespace {
// Struct_14089c6b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c6b0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c6b0_entry) == 0x10, "Struct_14089c6b0_entry layout");
}

namespace {
// Struct_14089c6b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c6b0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c6b0_self) == 0x28, "Struct_14089c6b0_self layout");
}
extern "C" void EmptyFunction_9e360(void*, void*);  // 14089e360
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ClearGuard {
    char* p;  // src: GUESS (medium) (guarded object pointer)
    ClearGuard(char* q /* src: GUESS (medium) (guarded object pointer) */) : p(q) {}
    ~ClearGuard() {}
};
}

extern "C" void sub_14089c6b0(Struct_14089c6b0_self* self) {
    ClearGuard guard(((char*)self));  // src: GUESS (medium) (scope guard for the cleanup path)
    Struct_14089c6b0_entry* entry = (Struct_14089c6b0_entry*)self->entries;  // src: GUESS (medium) (first element of the owned array)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) (element count)
        if (remaining) {
            do {
                --remaining;
                // release each element's owned handle if one is set
                if (entry->next) {
                    EmptyFunction_9e360(entry, ((Struct_14089c6b0_entry_2*)entry)->payload);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14089c6b0_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // frees the array buffer
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->unk0C = 0;
    }
}
