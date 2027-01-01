// name: ReleaseSlotMemory  // src: GUESS (confidence: medium) (loads *slot, if non-null lazily inits MM singleton then calls MemoryManager::Deallocate on it)
// Conditionally ensures the MM singleton is initialised, then calls sub_140cde6a0 with *slot (if non-null).
#include "types/MemoryManager.h"
#include "free_global_block.h"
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

extern "C" void sub_1414a14c0(Struct_1414a14c0_slot* slot /* src: GUESS (medium) */) noexcept {
    Opaque_1414a14c0_block* block = (Opaque_1414a14c0_block*)slot->allocation;  // src: GUESS (medium)
    if (block) {
        FreeGameBlock(block);
    }
}
