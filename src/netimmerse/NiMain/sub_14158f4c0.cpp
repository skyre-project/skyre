// name: NiGeometryData::ReleaseBuffers  // src: GUESS (confidence: low) (frees three MM-owned pointers at +8/+0x10/+0x18, then refcount-releases the object at +0x20)
// sub_14158f4c0: release three MM-owned pointers (+8,+0x10,+0x18) and a refcounted object (+0x20) of *this.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

// Opaque_14158f4c0_mmBlockA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f4c0_mmBlockA;

// Opaque_14158f4c0_mmBlockB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f4c0_mmBlockB;

// Opaque_14158f4c0_mmBlockC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158f4c0_mmBlockC;

namespace {
// Struct_14158f4c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158f4c0_self {
    unsigned char _pad_0[0x8];
    void* mmBlockA;                        // 08  src: GUESS (low)
    void* mmBlockB;                        // 10  src: GUESS (low)
    void* mmBlockC;                        // 18  src: GUESS (low)
    void* refObject;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14158f4c0_self) == 0x28, "Struct_14158f4c0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14158f4c0(Struct_14158f4c0_self* self /* src: GUESS (medium) */) {
    Opaque_14158f4c0_mmBlockA* mmBlockA = (Opaque_14158f4c0_mmBlockA*)self->mmBlockA;  // src: GUESS (medium) (MM-owned block at +0x8)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mmBlockA, 0);
    Opaque_14158f4c0_mmBlockB* mmBlockB = (Opaque_14158f4c0_mmBlockB*)self->mmBlockB;  // src: GUESS (medium) (MM-owned block at +0x10)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mmBlockB, 0);
    Opaque_14158f4c0_mmBlockC* mmBlockC = (Opaque_14158f4c0_mmBlockC*)self->mmBlockC;  // src: GUESS (medium) (MM-owned block at +0x18)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mmBlockC, 0);
    NiRefObject* refCounted = (NiRefObject*)self->refObject;  // src: GUESS (medium) (refcounted object at +0x20)
    if (refCounted) {
        // refcount lives at +0x10 of the object; drop it and destroy on last release
        if (_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
    }
}
