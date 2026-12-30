// name: hkSerializeDeprecated::~hkSerializeDeprecated  // src: EXE (RTTI: slot 0 of hkSerializeDeprecated's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style routine: set vptr; optional free; else dispatch via TLS object vtbl[+0x10]
#include "types/hkSerializeDeprecated.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkSerializeDeprecated* sub_140c79280(hkSerializeDeprecated* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x10;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)self), allocSize);
    return self;
}
