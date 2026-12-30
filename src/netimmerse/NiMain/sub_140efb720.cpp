// name: FreeAndClearSlot  // src: GUESS (confidence: low) (frees *slot via MemoryManager::Deallocate after one-time init, then nulls the slot; owner unclear)
// sub_140efb720: if once-flag != 2, run once-init on the MM singleton; then release *a1 via MM and null it.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140efb720_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb720_slot {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140efb720_slot) == 0x8, "Struct_140efb720_slot layout");
}

// Opaque_140efb720_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efb720_block;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0; the once-init runs before the first release.
extern "C" void sub_140efb720(Struct_140efb720_slot* slot /* src: GUESS (medium) */) {
    Opaque_140efb720_block* block = (Opaque_140efb720_block*)slot->buffer;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, true);
    slot->buffer = 0;
}
