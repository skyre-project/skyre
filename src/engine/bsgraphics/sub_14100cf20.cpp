// name: BSGraphics::RefCountedObject::DecRefAndFree  // src: GUESS (confidence: low) (atomic decrement at +0x20, on last release frees children at +0x0/+0x8, data at +0x30, then 0x38-byt)
#include "public_slots.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100cf20_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100cf20_refObj {
    unsigned char _pad_0[0x8];
    void* gpuResource;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char refCount[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* memoryBlock;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100cf20_refObj) == 0x38, "Struct_14100cf20_refObj layout");
}

// Opaque_14100cf20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100cf20_ctx;

// Opaque_14100cf20_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100cf20_mem;
// sub_14100cf20: refcount release (XADD at +0x20); on last ref, release +0x8/+0x0 children, free via MM, then free-thunk(size 0x38).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_14100cf20(Opaque_14100cf20_ctx* ctx /* src: GUESS (low) */, volatile int* refObj /* src: GUESS (medium) */) {
    // Atomic decrement of the refcount at +0x20; only the last release tears the object down.
    unsigned int prevCount = _InterlockedExchangeAdd((volatile long*)((Struct_14100cf20_refObj*)refObj)->refCount, -1);  // src: GUESS (high)
    if (prevCount == 1) {
        void* child8 = ((Struct_14100cf20_refObj*)refObj)->gpuResource;  // src: GUESS (medium)
        ((void (*)(void*))(*(IUnknown_vtbl**)child8)->Release)(child8);
        void* child0 = *(void**)refObj;  // src: GUESS (medium)
        if (child0)
            ((void (*)(void*))(*(IUnknown_vtbl**)child0)->Release)(child0);
        Opaque_14100cf20_mem* mem = (Opaque_14100cf20_mem*)((Struct_14100cf20_refObj*)refObj)->memoryBlock;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(mem, false);
        return ((__int64 (*)(volatile int*, unsigned int))operator_delete_sized)(refObj, 0x38);
    }
    return prevCount;  // src: GUESS (low)
}
