// name: MemoryManager_Free  // src: GUESS (confidence: medium) (lazily runs one-time init on the MM singleton, then forwards the pointer to Deallocate with aligned=)
// sub_1402d4450: if the once-flag at DAT_14369ac98 != 2, run sub_140cde810 on the MM singleton, then tail-call sub_140cde6a0(mm, a2, false).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1402d4450_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d4450_ctx;

// Opaque_1402d4450_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d4450_ptr;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Forwards the pointer to MemoryManager::Deallocate (sub_140cde6a0) after one-time init.
// First argument is never read; kept for the calling convention.
extern "C" void sub_1402d4450(Opaque_1402d4450_ctx* ctx /* src: GUESS (low) */, Opaque_1402d4450_ptr* ptr /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
}
