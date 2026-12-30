// name: hkResourceBase::~hkResourceBase  // src: EXE (RTTI: slot 0 of hkResourceBase's vtable, the deleting destructor)
// sub_140b34000: hkBaseObject init; flag 0x4 -> sub_141177a80, else TLS manager vcall slot+0x10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkResourceBase* sub_140b34000(hkResourceBase* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x10;
    else
        n = w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, n);
    return self;
}
