// name: ourMemalign  // src: FO4_PDB (ourMemalign, confidence: medium; stands at the same place in 3 paired functions; 0 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_141021e50: lazy-init MM singleton guard, then allocate(size, align, aligned=true) tail call.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;  // global MemoryManager singleton

extern "C" void* sub_141021e50(unsigned int align /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    // one-time init of the MemoryManager singleton before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, align, true);
}
