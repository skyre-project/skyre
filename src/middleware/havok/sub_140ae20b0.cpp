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

extern "C" void* sub_140ae20b0(hkbBoneWeightArray* a1, char a2) {
    hkbBoneWeightArray* self = a1;
    int v2 = self->boneWeights.capacityAndFlags;
    self->boneWeights.size = 0;
    if (v2 >= 0) {
        unsigned int sz = ((unsigned int)v2 & 0x3fffffffu) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneWeights.data, sz);
    }
    self->boneWeights.data = 0;
    self->boneWeights.capacityAndFlags = 0x80000000u;
    hkbNode_dtor_d1a70((Obj*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x40u);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x40;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
