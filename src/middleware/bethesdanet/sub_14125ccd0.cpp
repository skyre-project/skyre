// name: OwnedBuffer::~OwnedBuffer  // src: GUESS (confidence: medium) (Conditional once-init of MM singleton, then release/free of *a1 via MemoryManager::Deallocate (EH-state wrapper))
// Conditional once-init of MM singleton, then release/free of *a1 via sub_140cde6a0 (EH-state wrapper).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_14125ccd0(void** heldPointer /* src: GUESS (medium) */) noexcept {
    try {
        void* v = *heldPointer;
        if (v) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(v, false);
        }
    } catch (...) { throw; }
}
