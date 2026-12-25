// name: MemoryManager_FreeIfNonNull  // src: GUESS (confidence: medium) (reads *slot, skips null, lazily inits the global MM once-flag, then calls Deallocate with aligned=fa)
// sub_14102a6b0: if *slot is non-null, ensure the MM once-flag is initialised, then release *slot via sub_140cde6a0 (aligned=false).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14102a6b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14102a6b0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14102a6b0_slot) == 0x8, "Struct_14102a6b0_slot layout");
}

// Opaque_14102a6b0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102a6b0_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14102a6b0(Struct_14102a6b0_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_14102a6b0_ptr* ptr = (Opaque_14102a6b0_ptr*)slot->unk00;  // src: GUESS (medium)
        if (ptr) {
            // Initialise the MemoryManager once-flag before the first use (2 = done).
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
        }
    } catch (...) {
        throw;
    }
}
