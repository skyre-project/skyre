// name: BGSImpactManager::FreeImpactBuffer  // src: GUESS (confidence: low) (inits the MemoryManager singleton once, then frees `ptr` via Deallocate; `impact` is unused)
// sub_140644180: lazily init MM singleton guard, then tail-call alloc helper with aligned=0
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_140644180_impact: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644180_impact;

// Opaque_140644180_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644180_ptr;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140644180(Opaque_140644180_impact* impact /* src: GUESS (low) unused in body */, Opaque_140644180_ptr* ptr /* src: GUESS (medium) passed to MemoryManager::Deallocate */) {
    // Init the MM singleton once before freeing.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
}
