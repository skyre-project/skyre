// sub_141499750: if once != 2, run once-init on mm singleton; then sub_140cde6a0(mm, a1, false).
// name: MemoryManager::DeallocateWrapper  // src: GUESS (confidence: medium) (wraps known MemoryManager::Deallocate call)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_141499750_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141499750_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_141499750(Opaque_141499750_ptr* ptr /* src: GUESS (high) */) {
    try {
        // once-init of the singleton is skipped once the flag reads 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate on the singleton, aligned = false
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
    } catch (...) {
        throw;
    }
}
