// name: `anonymous namespace'::scrapFree  // src: FO4_PDB (?scrapFree@?A0x3362167d@@YAXPEAX0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
// sub_1401d04c0 -- zlib zfree callback: (opaque, ptr) -> MemoryManager default-heap free of ptr.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

// Opaque_1401d04c0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d04c0_block;

// Opaque_1401d04c0_opaque: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d04c0_opaque;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_1401d04c0(Opaque_1401d04c0_opaque* opaque /* src: GUESS (high) */, Opaque_1401d04c0_block* block /* src: GUESS (medium) */) {
    // Lazily initialise the MemoryManager on first use before looking up its heap.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* defaultHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    defaultHeap->Deallocate((unsigned long long)block);
}
