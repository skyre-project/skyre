// name: BSScript::VMArray::Destroy  // src: GUESS (confidence: low) (destroys 0x18-stride live entries at +0x20, frees buffer via MemoryManager::Deallocate, zeroes count)
// Destroys live 0x18-stride entries at this+0x20, then resets count/ptr/size fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c74c0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414c74c0_a0 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414c74c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c74c0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c74c0_self) == 0x28, "Struct_1414c74c0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca910(void*, void*);  // 1414ca910

extern "C" void sub_1414c74c0(Struct_1414c74c0_self* self /* src: GUESS (high) */) {
    try {
        // Entry array pointer; each entry is 0x18 bytes (3 qwords), entries[2] is the live flag/handle.
        unsigned long long* entries = (unsigned long long*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    if (((Struct_1414c74c0_a0*)entries)->next) {
                        BSTScatterTableKernel_NoOpFunctor_ca910(entries, entries + 1);
                        ((Struct_1414c74c0_a0*)entries)->next = 0;
                        BSFixedString_Release(entries);
                    }
                    entries += 3;
                } while (count);
                entries = (unsigned long long*)self->entries;
            }
            // One-time init of the memory manager before freeing the buffer.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(unsigned long long*)&self->count = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
            self->entries = 0;
            self->lastFree = 0;
        } else {
            *(unsigned long long*)&self->count = 0;
            self->lastFree = 0;
        }
    } catch (...) {
        throw;
    }
}
