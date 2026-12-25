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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b9a110_a3) == 0xC, "Struct_140b9a110_a3 layout");
}

namespace {
// Struct_140b9a110_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9a110_v7 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b9a110_v7) == 0xA, "Struct_140b9a110_v7 layout");
}

namespace {
// Struct_140b9a110_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9a110_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b9a110_a2) == 0x10, "Struct_140b9a110_a2 layout");
}

namespace {
// Struct_140b9a110_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9a110_v8 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0x18];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    void* unk78;                        // 78
    int unk80;                          // 80
    int unk84;                          // 84
};
static_assert(sizeof(Struct_140b9a110_v8) == 0x88, "Struct_140b9a110_v8 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char* hkpMouseSpringAction_ctor_999c0(char* obj, void* p);  // 140b999c0

extern "C" hkpAction* /* src: LE_MAP */ sub_140b9a110(hkpMouseSpringAction* self /* src: GUESS (medium) */, Struct_140b9a110_a2* newEntities /* src: GUESS (medium) */, Struct_140b9a110_a3* newPhantoms /* src: GUESS (medium) */) {
    if (newEntities->unk08 != 1 || newPhantoms->unk08)
        return nullptr;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140b9a110_v7* memory = (Struct_140b9a110_v7*)mm->blockAlloc(0x90);
    memory->unk08 = 0x90;
    Struct_140b9a110_v8* mouseSpringAction = (Struct_140b9a110_v8*)hkpMouseSpringAction_ctor_999c0((char*)memory, *(void**)newEntities->unk00);
    (*(__m128*)&mouseSpringAction->unk40) = *(__m128*)(unsigned char(*)[0x10]) & self->positionInRbLocal;
    (*(__m128*)&mouseSpringAction->unk50) = *(__m128*)(unsigned char(*)[0x10]) & self->mousePositionInWorld;
    mouseSpringAction->unk60 = *(int*)&self->springDamping;
    mouseSpringAction->unk64 = *(int*)&self->springElasticity;
    mouseSpringAction->unk68 = *(int*)&self->maxRelativeForce;
    mouseSpringAction->unk6C = *(int*)&self->objectDamping;
    mouseSpringAction->unk20 = *(long long*)&self->userData;
    mouseSpringAction->unk70 = *(int*)&self->shapeKey;
    int unk84 = mouseSpringAction->unk84;
    int r8 = unk84 & 0x3fffffff;
    if (r8 < self->applyCallbacks.size) {
        if (unk84 >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(mouseSpringAction->unk78, (unsigned int)(r8 * 8));
        int v13 = self->applyCallbacks.size * 8;
        mouseSpringAction->unk78 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v13);
        mouseSpringAction->unk84 = v13 / 8;
    }
    long long* unk78 = (long long*)mouseSpringAction->unk78;
    long long unk80 = self->applyCallbacks.size;
    mouseSpringAction->unk80 = (int)unk80;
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
