// name: hkTrackerArrayLayoutHandler::~hkTrackerArrayLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerArrayLayoutHandler's vtable, the deleting destructor)
// hkBaseObject ctor/dtor helper: set vtable, conditional free via sub_141177a80 or TLS allocator vcall
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerArrayLayoutHandler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkTrackerArrayLayoutHandler* sub_140ac4180(hkTrackerArrayLayoutHandler* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v;
    if (w == 0xFFFF)
        v = 0x10;
    else
        v = w;
    hkMemoryRouter* raw = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = raw->heap;
    mm->blockFree(self, v);
    return self;
}
