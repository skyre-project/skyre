// name: MemoryManager_DeallocateAndNull  // src: GUESS (confidence: medium) (frees *slot via MemoryManager::Deallocate after lazy init, then nulls the slot)
// Releases *slot through the global MM singleton (lazy-init guarded by DAT_14369ac98), then nulls *slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ec1fb0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1fb0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec1fb0_slot) == 0x8, "Struct_140ec1fb0_slot layout");
}

// Opaque_140ec1fb0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec1fb0_obj;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140ec1fb0(Struct_140ec1fb0_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_140ec1fb0_obj* obj = (Opaque_140ec1fb0_obj*)slot->unk00;  // src: GUESS (medium)
        if (obj) {
            // Lazily initialise the MM singleton before first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(obj, false);
            slot->unk00 = nullptr;
        }
    } catch (...) {
        throw;
    }
}
