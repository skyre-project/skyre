// name: NiAlignedFree  // src: GUESS (confidence: medium) (frees slot's block via MemoryManager::Deallocate with aligned=true, then nulls the slot)
// sub_140efb660 -- free *p through MemoryManager::Free(aligned=true) and null it.
#include "types/MemoryManager.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_140efb660_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb660_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140efb660_slot) == 0x8, "Struct_140efb660_slot layout");
}

// Opaque_140efb660_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efb660_block;

extern "C" void sub_140efb660(Struct_140efb660_slot* slot /* src: GUESS (medium) */) {
    Opaque_140efb660_block* block = (Opaque_140efb660_block*)slot->unk00;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, true);  // known name: MemoryManager::Deallocate
    slot->unk00 = 0;
}
