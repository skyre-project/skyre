// ExtraSavedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSavedAnimation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraSavedAnimation.cpp.
#include "types/ExtraSavedAnimation.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
// Opaque_140185000_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140185000_block;
namespace {
// Struct_140185000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140185000_self {
    unsigned char _pad_0[0x10];
    void* animationBuffer;  // 10  // src: FO4_PDB (confidence: high) (ExtraSavedAnimation::AnimationBuffer)
};
static_assert(sizeof(Struct_140185000_self) == 0x18, "Struct_140185000_self layout");
}

// sub_140185000  name: ExtraSavedAnimation::DeleteBuffer  // src: FO4_PDB (ExtraSavedAnimation::DeleteBuffer, tufill sim 0.75)
// sub_140185000 -- free the block at +0x10 through the MemoryManager and null it
void ExtraSavedAnimation::DeleteBuffer() {
    SKD_FN(140185000);
    Struct_140185000_self* self = (Struct_140185000_self*)this;
    Opaque_140185000_block* block = (Opaque_140185000_block*)self->animationBuffer;  // src: GUESS (medium)
    MMFree(block);
    self->animationBuffer = 0;
}
