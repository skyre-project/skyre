// name: FreeScrapHeapBlock  // src: GUESS (confidence: medium) (lazily inits MemoryManager, gets its scrap heap, passes *slot block to ScrapHeap::Deallocate)
// sub_140ec1970 -- release a block owned through *slot via the MemoryManager: lazily init the
// singleton, fetch the heap (sub_140cdd7e0(mm,0)) and hand it the pointer (sub_140cdfc60).
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec1970_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec1970_slot {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec1970_slot) == 0x8, "Struct_140ec1970_slot layout");
}

// Opaque_140ec1970_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec1970_block;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_140ec1970(Struct_140ec1970_slot* slot /* src: GUESS (medium) */) {
    Opaque_140ec1970_block* block = (Opaque_140ec1970_block*)slot->buffer;  // src: GUESS (high) -- pointer owned through *slot
    if (block) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            block = (Opaque_140ec1970_block*)slot->buffer;
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) -- heap from MemoryManager
        heap->Deallocate((unsigned long long)block);
    }
}
