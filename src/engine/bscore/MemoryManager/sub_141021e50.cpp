// name: ourMemalign  // src: FO4_PDB (ourMemalign, confidence: medium; stands at the same place in 3 paired functions; 0 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_141021e50: lazy-init MM singleton guard, then allocate(size, align, aligned=true) tail call.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names


extern "C" void* sub_141021e50(unsigned int align /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    // one-time init of the MemoryManager singleton before first use
    return MemoryManager::Instance().Allocate(size, align, true);
}
