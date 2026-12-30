// name: FreeMMSlotAndClear  // src: GUESS (confidence: low) (frees *slot via MemoryManager::Deallocate after lazy once-init, then nulls it)
// sub_14117f200: if *a1 is set, ensure MM once-init, release *a1 via MM, then clear *a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117f200_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117f200_slot {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14117f200_slot) == 0x8, "Struct_14117f200_slot layout");
}

// Opaque_14117f200_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117f200_ptr;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14117f200(Struct_14117f200_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_14117f200_ptr* ptr = (Opaque_14117f200_ptr*)slot->buffer;  // src: GUESS (high)
        if (ptr) {
            // Lazily run the MemoryManager once-initialiser (state 2 means done).
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(mm, ptr, false)
            MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
            slot->buffer = nullptr;
        }
    } catch (...) {
        throw;
    }
}
