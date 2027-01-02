// name: hkpMouseSpringAction::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpAction; Havok's name for it; CommonLib: Clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b9a110: validate (a2->+8==1, a3->+8==0), TLS-alloc 0x90 node via sub_140b999c0, clone fields/ptr array from a1.
#include "types/hkpMouseSpringAction.h"
#include "types/_nested.h"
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

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char* hkpMouseSpringAction_ctor_999c0(char* obj, void* p);  // 140b999c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpAction* /* src: LE_MAP */ sub_140b9a110(hkpMouseSpringAction* self /* src: GUESS (medium) */, clib::hkArray* newEntities /* src: GUESS (medium) */, Struct_140b9a110_a3* newPhantoms /* src: GUESS (medium) */) {
    if (newEntities->size != 1 || newPhantoms->phantomCount)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkpMouseSpringAction* memory = (hkpMouseSpringAction*)mm->blockAlloc(0x90);
    memory->memSizeAndFlags = 0x90;
    hkpMouseSpringAction* mouseSpringAction = (hkpMouseSpringAction*)hkpMouseSpringAction_ctor_999c0((char*)memory, *(void**)newEntities->data);
    (*(__m128*)&mouseSpringAction->positionInRbLocal) = *(__m128*)(unsigned char(*)[0x10]) & self->positionInRbLocal;
    (*(__m128*)&mouseSpringAction->mousePositionInWorld) = *(__m128*)(unsigned char(*)[0x10]) & self->mousePositionInWorld;
    (*(int*)&mouseSpringAction->springDamping) = *(int*)&self->springDamping;
    (*(int*)&mouseSpringAction->springElasticity) = *(int*)&self->springElasticity;
    (*(int*)&mouseSpringAction->maxRelativeForce) = *(int*)&self->maxRelativeForce;
    (*(int*)&mouseSpringAction->objectDamping) = *(int*)&self->objectDamping;
    mouseSpringAction->userData = *(long long*)&self->userData;
    mouseSpringAction->shapeKey = *(int*)&self->shapeKey;
    int unk84 = mouseSpringAction->applyCallbacks.capacityAndFlags;
    int r8 = unk84 & 0x3fffffff;
    if (r8 < self->applyCallbacks.size) {
        if (unk84 >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(mouseSpringAction->applyCallbacks.data, (unsigned int)(r8 * 8));
        int bytesNeeded = self->applyCallbacks.size * 8;
        mouseSpringAction->applyCallbacks.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bytesNeeded);
        mouseSpringAction->applyCallbacks.capacityAndFlags = bytesNeeded / 8;
    }
    long long* unk78 = (long long*)mouseSpringAction->applyCallbacks.data;
    long long unk80 = self->applyCallbacks.size;
    mouseSpringAction->applyCallbacks.size = (int)unk80;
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
