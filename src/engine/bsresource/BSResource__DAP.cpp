// BSResource__DAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__DAP.h
#include "types/BSResource__DAP.h"
#include "types/MemoryManager.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
// Opaque_140ecf9a0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecf9a0_block;

// sub_140ecf950  name: BSResource::DAP::Allocate  // src: FO4_PDB (order: between 140ece650 and 140ed1db0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 62, here 62)
// sub_140ecf950 -- MemoryManager alloc(size): lazy singleton guard, then tail-call sub_140cde250(mm, size, 0, 0).
// static
void* BSResource__DAP::Allocate(unsigned size /* src: GUESS (high) */) {
    SKD_FN(140ecf950);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

// sub_140ecf9a0  name: BSResource::DAP::Deallocate  // src: FO4_PDB (order: between 140ecf950 and 140ed0410; same size, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// Frees a block via the memory manager; the guard lazily initialises the manager on first use.
// sub_140ecf9a0 -- free a block through the memory manager (lazy singleton init guard, plain free).
// static
void BSResource__DAP::Deallocate(void* block__p) {
    SKD_FN(140ecf9a0);
    Opaque_140ecf9a0_block* block /* src: GUESS (medium) */ = (Opaque_140ecf9a0_block*)block__p;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, 0);
}
