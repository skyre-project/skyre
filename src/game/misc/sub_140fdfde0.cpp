// name: BSDebrisNode_Create  // src: GUESS (confidence: medium) (allocates 0x130 bytes from the MemoryManager, runs BSRangeNode ctor, then sets the vtable)
// BSDebrisNode factory: lazy-init MM singleton, allocate 0x130 bytes, init, set vtable.
#include "types/BSRangeNode.h"
#include "types/BSDebrisNode.h"
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a6c3b0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" BSDebrisNode* sub_140fdfde0() {
    try {
        // Lazy-init the MemoryManager singleton; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSRangeNode* node = (BSRangeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        node->Construct();  // src: GUESS (low)
        // First qword of the object is its vtable pointer.
        *(char**)node = BSDebrisNode_vftable;
        return (BSDebrisNode*)node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
