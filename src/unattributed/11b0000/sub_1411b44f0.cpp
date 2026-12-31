#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1411b44f0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b44f0_block;

// sub_140cde6a0 is MemoryManager::Deallocate; the pointer is freed unaligned.
extern "C" void sub_1411b44f0(Opaque_1411b44f0_block* block /* src: GUESS (medium) */) {
    MemoryManager::Instance().Deallocate(block, false);
}
