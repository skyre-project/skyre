// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (frees the held pointer via MemoryManager::Deallocate, nulls the slot, returns the slot address)
// sub_14010fc00: if (*a1) { ensure MM once-init; MM free(*a1, false); *a1 = 0; } return a1;
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_14010fc00(long long* pointerSlot /* src: GUESS (medium) */) noexcept {
    try {
        void* bufferBase = (void*)*pointerSlot;
        if (bufferBase) {
            MemoryManager::Instance().Deallocate(bufferBase, false);
            *pointerSlot = 0;
        }
        return pointerSlot;
    } catch (...) {
        throw;
    }
}
