// name: hkxLight::~hkxLight  // src: EXE (RTTI: slot 0 of hkxLight's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr; if flags&1, free (flags&4) or dispatch via TLS manager vtbl+0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxLight.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c48980(hkxLight* self, char flags) {
    hkxLight* p = self;
    *(void**)p = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short w = p->memSizeAndFlags;
    unsigned v = (w == 0xFFFF) ? 0x50u : (unsigned)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v);
    return self;
}
