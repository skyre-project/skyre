// ExtraSavedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSavedAnimation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraSavedAnimation.cpp.
#include "types/ExtraSavedAnimation.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
// Opaque_140185000_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140185000_block;

// sub_140185000  name: ExtraSavedAnimation::DeleteBuffer  // src: FO4_PDB (ExtraSavedAnimation::DeleteBuffer, tufill sim 0.75)
// sub_140185000 -- free the block at +0x10 through the MemoryManager and null it
void ExtraSavedAnimation::DeleteBuffer() {
    SKD_FN(140185000);
    Opaque_140185000_block* block = (Opaque_140185000_block*)this->animationBuffer.buffer.buffer;  // src: GUESS (medium)
    MMFree(block);
    this->animationBuffer.buffer.buffer = 0;
}
