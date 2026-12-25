// name: ReleaseSlotMemory  // src: GUESS (confidence: low) (frees *slot via MemoryManager::Deallocate when non-null, then nulls the slot)
// sub_1401e2c50: if *slot != 0, lazy-init MM singleton, release *slot via sub_140cde6a0, then null the slot.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1401e2c50_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e2c50_ptr;

namespace {
// Struct_1401e2c50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e2c50_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401e2c50_slot) == 0x8, "Struct_1401e2c50_slot layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1401e2c50(Struct_1401e2c50_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_1401e2c50_ptr* ptr = (Opaque_1401e2c50_ptr*)slot->unk00;  // src: GUESS (medium) held pointer being released
        if (ptr) {
            // lazy-init the memory manager singleton before releasing
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
            slot->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
