// name: hkpMouseSpringAction::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpAction; Havok's name for it; CommonLib: Clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b9a110: validate (a2->+8==1, a3->+8==0), TLS-alloc 0x90 node via sub_140b999c0, clone fields/ptr array from a1.
#include "types/hkpMouseSpringAction.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAction.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9a110_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9a110_a3 {
    unsigned char _pad_0[0x8];
    int phantomCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9a110_a3) == 0xC, "Struct_140b9a110_a3 layout");
}

// hkpMouseSpringAction in sub_140b9a110: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b9a110_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9a110_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b9a110_a2) == 0x10, "Struct_140b9a110_a2 layout");
}

namespace {
// Struct_140b9a110_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9a110_v8 {
    unsigned char _pad_0[0x20];
    long long userData;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned char positionInRbLocal[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char mousePositionInWorld[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int springDamping;                          // 60  src: GUESS (medium)
    int springElasticity;                          // 64  src: GUESS (medium)
    int maxRelativeForce;                          // 68  src: GUESS (medium)
    int objectDamping;                          // 6C  src: GUESS (medium)
    int shapeKey;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    void* applyCallbacks;                        // 78  src: GUESS (medium)
    int applyCallbackCount;                          // 80  src: GUESS (medium)
    int applyCallbackCapacity;                          // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9a110_v8) == 0x88, "Struct_140b9a110_v8 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char* hkpMouseSpringAction_ctor_999c0(char* obj, void* p);  // 140b999c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140b9a110(hkpMouseSpringAction* self /* src: GUESS (medium) */, Struct_140b9a110_a2* newEntities /* src: GUESS (medium) */, Struct_140b9a110_a3* newPhantoms /* src: GUESS (medium) */) {
    if (newEntities->entityCount != 1 || newPhantoms->phantomCount)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkpMouseSpringAction* memory = (hkpMouseSpringAction*)mm->blockAlloc(0x90);
    memory->memSizeAndFlags = 0x90;
    Struct_140b9a110_v8* mouseSpringAction = (Struct_140b9a110_v8*)hkpMouseSpringAction_ctor_999c0((char*)memory, *(void**)newEntities->entities);
    (*(__m128*)&mouseSpringAction->positionInRbLocal) = *(__m128*)(unsigned char(*)[0x10]) & self->positionInRbLocal;
    (*(__m128*)&mouseSpringAction->mousePositionInWorld) = *(__m128*)(unsigned char(*)[0x10]) & self->mousePositionInWorld;
    mouseSpringAction->springDamping = *(int*)&self->springDamping;
    mouseSpringAction->springElasticity = *(int*)&self->springElasticity;
    mouseSpringAction->maxRelativeForce = *(int*)&self->maxRelativeForce;
    mouseSpringAction->objectDamping = *(int*)&self->objectDamping;
    mouseSpringAction->userData = *(long long*)&self->userData;
    mouseSpringAction->shapeKey = *(int*)&self->shapeKey;
    int unk84 = mouseSpringAction->applyCallbackCapacity;
    int r8 = unk84 & 0x3fffffff;
    if (r8 < self->applyCallbacks.size) {
        if (unk84 >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(mouseSpringAction->applyCallbacks, (unsigned int)(r8 * 8));
        int bytesNeeded = self->applyCallbacks.size * 8;
        mouseSpringAction->applyCallbacks = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bytesNeeded);
        mouseSpringAction->applyCallbackCapacity = bytesNeeded / 8;
    }
    long long* unk78 = (long long*)mouseSpringAction->applyCallbacks;
    long long unk80 = self->applyCallbacks.size;
    mouseSpringAction->applyCallbackCount = (int)unk80;
    if ((int)unk80 > 0) {
        long long sourceOffset = *(long long*)&self->applyCallbacks.data - (long long)unk78;
        do {
            *unk78 = *(long long*)((char*)unk78 + sourceOffset);
            ++unk78;
            --unk80;
        } while (unk80);
    }
    return (hkpAction*)mouseSpringAction;
}
