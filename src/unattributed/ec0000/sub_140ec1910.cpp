// name: AllocScrapBlockForHolder  // src: GUESS (confidence: low) (lazily inits MM singleton, gets scrap heap, allocates size from holder+8 into *holder)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec1910_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec1910_holder {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ec1910_holder) == 0x10, "Struct_140ec1910_holder layout");
}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

// Lazily init the MM singleton, fetch its heap, allocate size=*(u32*)(a1+8) aligned 8, store to *a1.
extern "C" u64* sub_140ec1910(Struct_140ec1910_holder* holder /* src: GUESS (low) */) {
    // Init guard: the MM singleton must be set up before its heap is fetched.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned int size = holder->size;  // src: GUESS (medium)
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    u64* block = heap->Allocate(size, 8);  // src: GUESS (medium)
    holder->buffer = block;
    return block;  // src: GUESS (low)
}
