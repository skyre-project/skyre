// name: ReleaseSlotMemory  // src: GUESS (confidence: medium) (loads *slot, if non-null lazily inits MM singleton then calls MemoryManager::Deallocate on it)
// Conditionally ensures the MM singleton is initialised, then calls sub_140cde6a0 with *slot (if non-null).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414a14c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a14c0_slot {
    void* allocation;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a14c0_slot) == 0x8, "Struct_1414a14c0_slot layout");
}

// Opaque_1414a14c0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a14c0_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414a14c0(Struct_1414a14c0_slot* slot /* src: GUESS (medium) */) {
    Opaque_1414a14c0_block* block = (Opaque_1414a14c0_block*)slot->allocation;  // src: GUESS (medium)
    if (block) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
    }
}
