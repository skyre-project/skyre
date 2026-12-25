// ExtraSavedHavokData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSavedHavokData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraSavedHavokData.cpp.
#include "types/ExtraSavedHavokData.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

// Opaque_140185100_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140185100_block;

// sub_140185100  name: ExtraSavedHavokData::DeleteBuffer  // src: FO4_PDB (ExtraSavedHavokData::DeleteBuffer, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.11; callees same 2, other 0)
// sub_140185100 -- free the block at +0x10 through the MemoryManager and null it
void ExtraSavedHavokData::sub_140185100() {
    SKD_FN(140185100);
    Opaque_140185100_block* block = (Opaque_140185100_block*)this->havokBuffer.buffer.buffer;  // src: GUESS (medium)
    MMFree(block);
    this->havokBuffer.buffer.buffer = 0;
}
