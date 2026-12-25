// name: BSParentVelocityModifier::Create  // src: GUESS (confidence: low) (allocates 0x58 bytes, matching sizeof(BSParentVelocityModifier))
#include "types/MemoryManager.h"
#include "types/BSParentVelocityModifier.h"
// Lazy-init MemoryManager and allocate 0x58 bytes, then pass the block to sub_141001a30 (or return 0 on failure).
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" BSParentVelocityModifier* sub_141001ee0() {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSParentVelocityModifier* block = (BSParentVelocityModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
        if (block)
            return block->Construct_141001a30();
        return nullptr;
    } catch (...) {
        throw;
    }
}
