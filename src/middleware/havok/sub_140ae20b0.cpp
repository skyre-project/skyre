// name: hkbBoneWeightArray::~hkbBoneWeightArray  // src: EXE (RTTI: slot 0 of hkbBoneWeightArray's vtable, the deleting destructor)
// sub_140ae20b0: reset buffer fields, free old block via vtable, then TLS-dispatch vtbl[2] unless flags say otherwise.
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneWeightArray.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae20b0(hkbBoneWeightArray* weightArr /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkbBoneWeightArray* self = weightArr;
    int capacity = self->boneWeights.capacityAndFlags;
    self->boneWeights.size = 0;
    if (capacity >= 0) {
        unsigned int sz = ((unsigned int)capacity & 0x3fffffffu) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneWeights.data, sz);
    }
    self->boneWeights.data = 0;
    self->boneWeights.capacityAndFlags = 0x80000000u;
    hkbNode_dtor_d1a70((Obj*)weightArr);
    if ((deleteFlags & 1) == 0)
        return weightArr;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(weightArr, 0x40u);
        return weightArr;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x40;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(weightArr, allocSize);
    return weightArr;
}
