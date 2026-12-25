// sub_140fdfd60: lazy-init MM, allocate 0x130-byte BSDebrisNode, run sub_140fdd7e0, set vtable; null on failure
// name: BSDebrisNode factory  // src: GUESS (confidence: medium) (0x130-byte alloc, vtable store at offset 0)
#include "types/BSDebrisNode.h"
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a6c3b0[];

namespace {
struct DebrisGuard {
    ~DebrisGuard() {}
};
}

extern "C" BSDebrisNode* sub_140fdfd60() {
    DebrisGuard guard;  // src: GUESS (low) (RAII scope guard, no members used)
    // Lazy-init the memory manager once (state 2 means already initialised).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSDebrisNode* mem = (BSDebrisNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130u, 0, false);  // src: GUESS (high) (raw allocation result)
    BSDebrisNode* node = mem;  // src: GUESS (medium) (node is the allocation viewed as a debris node)
    if (!mem)
        return nullptr;
    mem->Construct();
    // Store the vtable pointer at offset 0 of the new node.
    *(void**)node = BSDebrisNode_vftable;
    return node;  // src: GUESS (low)
}
