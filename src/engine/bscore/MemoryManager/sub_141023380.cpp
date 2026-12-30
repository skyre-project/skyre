// name: MemoryManager_DeallocateIfNonNull  // src: GUESS (confidence: medium) (null-checks *slot, lazily inits singleton, then forwards the pointer to Deallocate)
// sub_141023380: if (*a1) { lazy-init MM singleton if needed; sub_140cde6a0(mm, *a1, 0); }
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_141023380_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141023380_slot {
    void* alloc;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141023380_slot) == 0x8, "Struct_141023380_slot layout");
}

// Opaque_141023380_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141023380_alloc;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0; the call passes aligned=false.
extern "C" void sub_141023380(Struct_141023380_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_141023380_alloc* alloc = (Opaque_141023380_alloc*)slot->alloc;  // src: GUESS (medium)
        if (alloc) {
            // 2 means the singleton is already initialised
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(alloc, 0);
        }
    } catch (...) {
        throw;
    }
}
