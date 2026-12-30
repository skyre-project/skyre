// name: ReleaseRefCountedBuffer  // src: GUESS (confidence: low) (atomic decrement at +0x20, on zero frees +0x30 block and sized-deletes 0x38 bytes)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14100d660_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d660_block;

namespace {
// Struct_14100d660_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100d660_refObj {
    void* extraResource;                        // 00  src: GUESS (low)
    void* gpuResource;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    void* memoryBlock;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100d660_refObj) == 0x38, "Struct_14100d660_refObj layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Refcount release of object at refObj (rc at +0x20); on last ref, release children, free +0x30 block, sized-delete.
extern "C" long long sub_14100d660(void* ctx /* src: GUESS (low) */, Struct_14100d660_refObj* refObj /* src: GUESS (medium) */) {
    (void)ctx;
    try {
        unsigned prevRefCount = _InterlockedExchangeAdd(&refObj->refCount, -1);  // src: GUESS (high)
        if (prevRefCount != 1)
            return prevRefCount;
        // last reference dropped: release the child object first
        char* child = (char*)refObj->gpuResource;  // src: GUESS (medium)
        (*(void (**)(void*))(*(char**)child + 0x10))(child);
        char* owner = (char*)refObj->extraResource;  // src: GUESS (low)
        if (owner)
            (*(void (**)(void*))(*(char**)owner + 0x10))(owner);
        Opaque_14100d660_block* block = (Opaque_14100d660_block*)refObj->memoryBlock;  // src: GUESS (medium)
        // lazy one-time init of the memory manager state before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        return ((long long (*)(void*, unsigned))operator_delete_sized)(refObj, 0x38);
    } catch (...) {
        throw;
    }
}
