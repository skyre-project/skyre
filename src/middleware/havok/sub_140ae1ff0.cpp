// name: hkbBoneIndexArray::~hkbBoneIndexArray  // src: EXE (RTTI: slot 0 of hkbBoneIndexArray's vtable, the deleting destructor)
// Resets this+0x30/0x3c, releases the old buffer via vtable slot 4 of DAT_1420bce08, then dispatches to the TLS object (or sub_141177a80) per flags in a2.
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBoneIndexArray* sub_140ae1ff0(hkbBoneIndexArray* self, unsigned char deleteFlags /* src: GUESS (high) */) {
    int capacity = self->boneIndices.capacityAndFlags;
    self->boneIndices.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneIndices.data, 2u * (unsigned int)(capacity & 0x3fffffff));
    }
    self->boneIndices.data = 0;
    self->boneIndices.capacityAndFlags = 0x80000000u;
    hkbNode_dtor_d1a70((Obj*)self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x40u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
