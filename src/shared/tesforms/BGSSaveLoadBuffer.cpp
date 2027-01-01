// BGSSaveLoadBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadBuffer.h
#include "types/BGSSaveLoadBuffer.h"
#include "mem_tag_ref20_spin_guards.h"

// sub_140639260  name: BGSSaveLoadBuffer::AllocateBuffer  // src: FO4_PDB (BGSSaveLoadBuffer::AllocateBuffer, grow rv6 G1)
// sub_140639260 -- allocate `size` bytes from the MemoryManager under alloc tag 0x5b and store
// the pointer into *out.
void BGSSaveLoadBuffer::AllocateBuffer(unsigned size) {
    SKD_FN(140639260);
    BGSSaveLoadBuffer* out = (BGSSaveLoadBuffer*)this;
    AutoMemContext t(MC_GAME_SAVELOAD);
    out->buffer = MMAlloc18(size);
}
