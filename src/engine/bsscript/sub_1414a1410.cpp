// name: DeallocateSlot  // src: GUESS (confidence: low) (reads *slot, frees it via MemoryManager::Deallocate only if non-null; no owning class visible)
// sub_1414a1410: if *a1 is non-null, lazily init MM singleton (once != 2) and call sub_140cde6a0(mm, *a1, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414a1410_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a1410_slot {
    void* allocation;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a1410_slot) == 0x8, "Struct_1414a1410_slot layout");
}

// Opaque_1414a1410_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a1410_object;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414a1410(Struct_1414a1410_slot* slot /* src: GUESS (medium) */) {
    Opaque_1414a1410_object* object;  // src: GUESS (low)
    try {
        object = (Opaque_1414a1410_object*)slot->allocation;
        if (object) {
            // Lazy one-time init of the memory manager; once == 2 means already initialised.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(mm, object, false)
            MemoryManager_Instance_cbuffer.Deallocate(object, false);
        }
    } catch (...) {
        throw;
    }
}
