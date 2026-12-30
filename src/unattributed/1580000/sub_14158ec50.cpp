// name: ReleaseBuffersAndRefObject  // src: GUESS (confidence: low) (frees slots 1-3 via MemoryManager::Deallocate, then decrements refcount at slot 4 and destroys on la)
// Releases three pointers via the MM singleton, then drops a refcounted object at +0x20.
#include "types/NiRefObject.h"
#include "types/Struct_141572340.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158ec50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ec50_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158ec50_refObj) == 0xC, "Struct_14158ec50_refObj layout");
}

// Opaque_14158ec50_ptr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr1;

// Opaque_14158ec50_ptr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr2;

// Opaque_14158ec50_ptr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr3;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Slot array: slots[1..3] are freed through MM, slots[4] is a refcounted object.
extern "C" void sub_14158ec50(Struct_141572340* slots /* src: GUESS (medium) */) {
    Opaque_14158ec50_ptr1* ptr1 = (Opaque_14158ec50_ptr1*)slots->unk08;  // src: GUESS (medium)
    // State 2 means the MM singleton is already initialised; otherwise run the one-time init.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ptr1, false);

    Opaque_14158ec50_ptr2* ptr2 = (Opaque_14158ec50_ptr2*)slots->unk10;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ptr2, false);

    Opaque_14158ec50_ptr3* ptr3 = (Opaque_14158ec50_ptr3*)slots->unk18;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ptr3, false);

    Struct_14158ec50_refObj* refObj = (Struct_14158ec50_refObj*)slots->unk20;  // src: GUESS (medium)
    if (refObj) {
        // Refcount lives at +0x8; the last release calls the vtable destructor slot.
        volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (high)
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
