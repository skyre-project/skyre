// name: MemoryManager_Deallocate  // src: GUESS (confidence: medium) (lazy-inits MemoryManager singleton, fetches its heap, then calls ScrapHeap::Deallocate on the block)
// sub_140ec9600 -- free `p` through the MemoryManager singleton (lazy-init guarded): tail-calls sub_140cdfc60(mm, p).
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

// Opaque_140ec9600_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec9600_block;

// Opaque_140ec9600_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec9600_unused;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_140ec9600(Opaque_140ec9600_unused* unused, Opaque_140ec9600_block* block /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* mm = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // MemoryManager's heap, returned by sub_140cdd7e0  // src: GUESS (medium)
    mm->Deallocate((unsigned long long)block);
}
