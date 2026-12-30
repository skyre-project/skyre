// name: ReleaseAndClearSlot  // src: GUESS (confidence: low) (frees slot's pointer via MemoryManager::Deallocate, then nulls the slot; no owning class visible)
// Release *a1 via the MM singleton (lazy-init guarded), then null the slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140efb6c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb6c0_slot {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140efb6c0_slot) == 0x8, "Struct_140efb6c0_slot layout");
}

// Opaque_140efb6c0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efb6c0_obj;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140efb6c0(Struct_140efb6c0_slot* slot /* src: GUESS (high) */) {
    Opaque_140efb6c0_obj* obj = (Opaque_140efb6c0_obj*)slot->buffer;  // src: GUESS (medium) pointer previously stored in the slot
    // Run the MM lazy-init once before freeing.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(obj, true);  // MemoryManager::Deallocate
    slot->buffer = nullptr;
}
