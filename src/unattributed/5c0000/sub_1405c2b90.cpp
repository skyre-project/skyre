// name: MemoryManager_FreeAndNull  // src: GUESS (confidence: medium) (frees *slot via lazily-initialised MemoryManager singleton sub_140cde6a0, then nulls the slot)
// sub_1405c2b90 -- free *pp through the lazily-initialised allocator singleton (DAT_14369a810), null it
#include "types/MemoryManager.h"
#include "try_catch_rethrow_wrapper.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405c2b90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c2b90_slot {
    void* mem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c2b90_slot) == 0x8, "Struct_1405c2b90_slot layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
// MemoryManager::Deallocate is sub_140cde6a0 (comment only)
extern "C" void sub_1405c2b90(Struct_1405c2b90_slot* slot /* src: GUESS (medium) */) {
    void* mem = slot->mem;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TRYC(MemoryManager_Instance_cbuffer.Deallocate(mem, 0));
    slot->mem = 0;
}
