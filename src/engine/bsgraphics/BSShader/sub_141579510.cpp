// name: BSShader::ReleaseEntryList  // src: GUESS (confidence: medium) (releases entries at self+0x20 via MemoryManager::Deallocate, zeroes count and capacity, called from )
// Clears a pooled pointer-pair list at this+0x20 (count at +4, cap at +0xC) and releases it via the MM allocator.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141579510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141579510_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141579510_self) == 0x28, "Struct_141579510_self layout");
}
extern "C" void EmptyFunction_797d0(void*, void*);  // 1415797d0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141579510(Struct_141579510_self* self /* src: GUESS (medium) */) {
    try {
        int** entries = (int**)self->entries;  // src: GUESS (medium)
        if (!entries) {
            *(long long*)&self->capacity = 0;
            self->unk0C = 0;
            return;
        }
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entries[1]) {
                    // Drop the live entry before the slot pair is recycled.
                    int* item = *entries;  // src: GUESS (medium)
                    int value = *item;  // src: GUESS (medium)
                    reinterpret_cast<void (*)(int*, int**)>(&EmptyFunction_797d0)(&value, &item);
                    entries[1] = nullptr;
                }
                entries += 2;
            } while (remaining);
            entries = (int**)self->entries;
        }
        // Lazily initialise the MM allocator (state 2 = ready) before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } catch (...) {
        throw;
    }
}
