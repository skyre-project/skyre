// name: MemoryManager::DeallocateSlot  // src: GUESS (confidence: medium) (frees *slot via MM singleton)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141023330_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141023330_slot {
    void* memory;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141023330_slot) == 0x8, "Struct_141023330_slot layout");
}

// Opaque_141023330_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141023330_ptr;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Conditionally lazy-inits the MM singleton, then frees the pointer held in *slot.
extern "C" void sub_141023330(Struct_141023330_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_141023330_ptr* ptr = (Opaque_141023330_ptr*)slot->memory;  // src: GUESS (medium)
        if (ptr) {
            // Init the MM singleton once, unless the init guard already reads 2.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ptr, 0);
        }
    } catch (...) {
        throw;
    }
}
