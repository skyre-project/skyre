// name: MemoryManager::DeallocateViaHeap  // src: GUESS (confidence: low) (forwards to ScrapHeap::Deallocate)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_141562640_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562640_reserved;


// Lazy-init the MM singleton once, fetch the heap from it, and forward block to sub_140cdfc60.
extern "C" void sub_141562640(Opaque_141562640_reserved* reserved /* src: GUESS (low) */, uint64_t block /* src: GUESS (medium) */) {
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
    heap->Deallocate(block);
}
