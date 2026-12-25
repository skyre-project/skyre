// name: ReleaseHeapBlock  // src: GUESS (confidence: medium) (loads a pointer from slot, ensures MemoryManager init, then calls MemoryManager::Deallocate on it)
// Frees the heap block whose pointer is stored in *slot, using the MemoryManager allocator.
// Ensures MemoryManager once-init (DAT_14369ac98 == 2) before deallocating.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140873cf0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140873cf0_block;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140873cf0(s64* slot /* src: GUESS (medium) */) {
    try {
        Opaque_140873cf0_block* block = (Opaque_140873cf0_block*)(*slot);  // src: GUESS (medium) pointer loaded from the slot
        if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
    } catch (...) {
        throw;
    }
}
