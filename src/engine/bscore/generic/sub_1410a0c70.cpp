// name: `anonymous namespace'::bhkLifoAllocator::getAllocatedSize  // src: GUESS (confidence: medium) (by vtable slot: slot 0x9 of hkMemoryAllocator; 5 of 6 other sourced functions in this slot have the name; CommonLib: GetAllocatedSize)
// sub_1410a0c70: ensure MM singleton init, fetch manager object, tail-dispatch vfunc[1](obj, a2)
#include "types/MemoryManager.h"
#include "types/_A0x3dffdcb0__bhkLifoAllocator.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

// Opaque_1410a0c70_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a0c70_request;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_1410a0c70(_A0x3dffdcb0__bhkLifoAllocator* self /* src: GUESS (low) */, Opaque_1410a0c70_request* request /* src: GUESS (medium) */) {
    // one-time init of the memory manager singleton (once-flag == 2 means done)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    // vfunc slot 1 is ScrapHeap::Size; forwarded as a tail call with the same argument
    return (void*)heap->Size(request);
}
