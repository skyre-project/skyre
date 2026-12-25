// name: hkLocalFrameCollector::~hkLocalFrameCollector  // src: EXE (RTTI: slot 0 of hkLocalFrameCollector's vtable, the deleting destructor)
// hkBaseObject ctor: sets vtable, conditional free/dispatch via TLS object (flags bit0/bit2)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkLocalFrameCollector.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkLocalFrameCollector* sub_140b27bb0(hkLocalFrameCollector* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, n);
    return self;
}
