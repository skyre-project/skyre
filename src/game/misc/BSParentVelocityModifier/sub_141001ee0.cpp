// name: BSParentVelocityModifier::Create  // src: GUESS (confidence: low) (allocates 0x58 bytes, matching sizeof(BSParentVelocityModifier))
#include "types/MemoryManager.h"
#include "types/BSParentVelocityModifier.h"
// Lazy-init MemoryManager and allocate 0x58 bytes, then pass the block to sub_141001a30 (or return 0 on failure).
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" BSParentVelocityModifier* sub_141001ee0() {
    try {
        BSParentVelocityModifier* block = (BSParentVelocityModifier*)MemoryManager::Instance().Allocate(0x58, 0, false);  // src: GUESS (medium)
        if (block)
            return block->Construct_141001a30();
        return nullptr;
    } catch (...) {
        throw;
    }
}
