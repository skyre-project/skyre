// name: MemoryManager_FreeAndNull  // src: GUESS (confidence: medium) (lazy-inits MM once-guard, deallocates *slot via sub_140cde6a0, then nulls the slot)
// sub_140ebfb40: lazy-init MM singleton guard, release *a2 via sub_140cde6a0, then null *a2.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ebfb40_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebfb40_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ebfb40_slot) == 0x8, "Struct_140ebfb40_slot layout");
}

// Opaque_140ebfb40_mmUnused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfb40_mmUnused;

// Opaque_140ebfb40_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfb40_ptr;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0; the once-guard is checked before the call.
extern "C" void sub_140ebfb40(Opaque_140ebfb40_mmUnused* mmUnused /* src: GUESS (low) */, Struct_140ebfb40_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_140ebfb40_ptr* ptr = (Opaque_140ebfb40_ptr*)slot->unk00;  // src: GUESS (medium)
        // once-guard: value 2 means MM singleton is already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
        slot->unk00 = nullptr;
    } catch (...) {
        throw;
    }
}
