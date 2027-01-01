// name: OwnedBuffer::~OwnedBuffer  // src: GUESS (confidence: medium) (Conditional once-init of MM singleton, then release/free of *a1 via MemoryManager::Deallocate (EH-state wrapper))
// Conditional once-init of MM singleton, then release/free of *a1 via sub_140cde6a0 (EH-state wrapper).
#include "types/MemoryManager.h"
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void sub_14125ccd0(void** heldPointer /* src: GUESS (medium) */) noexcept {
    void* v = *heldPointer;
    if (v) {
        FreeGameBlock(v);
    }
}
