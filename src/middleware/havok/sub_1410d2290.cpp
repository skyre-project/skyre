// name: hkbStateChooser::~hkbStateChooser  // src: EXE (RTTI: slot 0 of hkbStateChooser's vtable, the deleting destructor)
#include "types/hkbStateChooser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkbStateChooser* sub_1410d2290(hkbStateChooser* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((freeFlags & 1) == 0)
        return self;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v;
    if (w == 0xFFFF)
        v = 0x10;
    else
        v = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v);
    return self;
}
