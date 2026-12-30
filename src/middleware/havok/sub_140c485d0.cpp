// name: hkxAnimatedVector::~hkxAnimatedVector  // src: EXE (RTTI: slot 0 of hkxAnimatedVector's vtable, the deleting destructor)
// sub_140c485d0: reset a hkBaseObject-style buffer header, then free its storage or hand it to the TLS allocator.
#include "types/hkxAnimatedVector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c485d0(hkxAnimatedVector* self, unsigned char flags) {
    hkxAnimatedVector* p = self;
    int v = p->vectors.capacityAndFlags;
    p->vectors.size = 0;
    if (v >= 0) {
        void** vt = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(&hkContainerHeapAllocator_s_alloc, p->vectors.data, ((unsigned)v & 0x3fffffffu) << 4);
    }
    p->vectors.data = 0;
    p->vectors.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short memSize = p->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x28;
    else
        blockBytes = memSize;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tv->heap;
    o->blockFree(self, blockBytes);
    return self;
}
