// name: FreeSlotPointer  // src: GUESS (confidence: low) (loads *slot, runs once-init guard, then calls MemoryManager::Deallocate on it; generic helper, no cl)
// sub_140321be0: lazy-once guarded call of sub_140cde6a0 on *a1 (aligned=false)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140321be0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140321be0_mem;

namespace {
// Struct_140321be0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321be0_slot {
    void* mem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140321be0_slot) == 0x8, "Struct_140321be0_slot layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// slot holds the pointer to free (the value stored at *slot)
extern "C" void sub_140321be0(Struct_140321be0_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_140321be0_mem* mem = (Opaque_140321be0_mem*)slot->mem;  // src: GUESS (medium) pointer read from the slot
        // lazy-init guard: run the once-initializer unless the flag is already 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(mem, false);
    } catch (...) {
        throw;
    }
}
