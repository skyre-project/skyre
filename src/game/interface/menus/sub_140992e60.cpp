// name: MemoryManager_FreeBlock  // src: GUESS (confidence: medium) (lazily runs MM once-init, then forwards block to MemoryManager::Deallocate tail call)
// sub_140992e60: if MM once-flag != 2, run once-init; then sub_140cde6a0(mm, p, false) (tail call).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140992e60_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140992e60_block;

// Opaque_140992e60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140992e60_unused;


extern "C" void sub_140992e60(Opaque_140992e60_unused* unused /* src: GUESS (low) */, Opaque_140992e60_block* block /* src: GUESS (medium) */) {
    // once-flag == 2 means MM is already initialised
    MemoryManager::Instance().Deallocate(block, false);
}
