// name: zlibZallocCallback  // src: GUESS (confidence: high) (zlib zalloc signature, forwards to default heap alloc)
// sub_1401d0460 -- zlib zalloc callback: (opaque, items, size) -> MemoryManager default-heap alloc
// of items*size bytes, aligned 8.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

// Opaque_1401d0460_opaque: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d0460_opaque;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void* sub_1401d0460(Opaque_1401d0460_opaque* opaque /* src: GUESS (high) */, unsigned items /* src: GUESS (high) */, u64 size /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    // items * size, 8-byte alignment as zlib expects
    return heap->Allocate((unsigned long long)items * size, 8);
}
