// name: BSShader::ClearEntries  // src: GUESS (confidence: low) (walks pointer-pair list at +0x20, releases each node, frees buffer via MemoryManager::Deallocate, ze)
// sub_1415795e0: cloned from sub_141579510 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears a pooled pointer-pair list at this+0x20 (count at +4, cap at +0xC) and releases it via the MM allocator.
#include "types/MemoryManager.h"
#include "types/BSShader.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415795e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415795e0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415795e0_self) == 0x8, "Struct_1415795e0_self layout");
}

// sub_140cde6a0 = MemoryManager::Deallocate, sub_140cde810 = MemoryManager::OneTimeInit
extern "C" void EmptyFunction_797e0(void*, void*);  // 1415797e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1415795e0(BSShader* self /* src: GUESS (high) */) {
    try {
        int** entries = *(int***)&self->shaderType;  // src: GUESS (medium) pooled pair list
        if (!entries) {
            *(long long*)&((Struct_1415795e0_self*)self)->capacity = 0;
            *(uint32_t*)&self->unk0C = 0;
            return;
        }
        int remaining = ((Struct_1415795e0_self*)self)->capacity;  // src: GUESS (medium) element count
        if (remaining) {
            do {
                --remaining;
                if (entries[1]) {
                    int* node = *entries;  // src: GUESS (low)
                    int value = *node;  // src: GUESS (low)
                    reinterpret_cast<void (*)(int*, int**)>(&EmptyFunction_797e0)(&value, &node);
                    entries[1] = nullptr;
                }
                entries += 2;
            } while (remaining);
            entries = *(int***)&self->shaderType;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&((Struct_1415795e0_self*)self)->capacity = 0;
        *(long long*)&self->shaderType = 0;
        *(uint32_t*)&self->unk0C = 0;
    } catch (...) {
        throw;
    }
}
