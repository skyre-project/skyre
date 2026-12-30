// name: hkxAnimatedQuaternion::~hkxAnimatedQuaternion  // src: EXE (RTTI: slot 0 of hkxAnimatedQuaternion's vtable, the deleting destructor)
#include "types/hkxAnimatedQuaternion.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c48500(hkxAnimatedQuaternion* self, char deleteFlags /* src: GUESS (high) */) {
    hkxAnimatedQuaternion* p = self;
    unsigned capFlags = p->quaternions.capacityAndFlags;
    p->quaternions.size = 0;
    if ((int)capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->quaternions.data, (capFlags & 0x3fffffff) << 4);
    }
    p->quaternions.data = 0;
    p->quaternions.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = p->memSizeAndFlags;
    unsigned blockBytes;
    if (w == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
