// name: hkbMirroredSkeletonInfo::~hkbMirroredSkeletonInfo  // src: EXE (RTTI: slot 0 of hkbMirroredSkeletonInfo's vtable, the deleting destructor)
#include "types/hkbMirroredSkeletonInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbMirroredSkeletonInfo* sub_140ae43b0(hkbMirroredSkeletonInfo* self, char deleteFlags /* src: GUESS (high) */) {
    int capacity = self->bonePairMap.capacityAndFlags;
    self->bonePairMap.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bonePairMap.data, 2u * ((unsigned int)capacity & 0x3FFFFFFFu));
    }
    self->bonePairMap.data = 0;
    self->bonePairMap.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30u);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x30u;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
