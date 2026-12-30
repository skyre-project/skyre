// name: hkpParametricCurve::~hkpParametricCurve  // src: EXE (RTTI: slot 0 of hkpParametricCurve's vtable, the deleting destructor)
// hkBaseObject base dtor (sets vptr; flag&1 -> free via TLS manager or sub_141177a80)
#include "types/hkpParametricCurve.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpParametricCurve* sub_140b52280(hkpParametricCurve* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = value->heap;
    mgr->blockFree(self, sz);
    return self;
}
