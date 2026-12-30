// name: hkbTestStateChooser::~hkbTestStateChooser  // src: EXE (RTTI: slot 0 of hkbTestStateChooser's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbTestStateChooser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, void* a3, void* a4);  // 140aa77d0
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" hkbTestStateChooser* sub_1410d2320(hkbTestStateChooser* self /* src: GUESS (high) */, unsigned int freeFlags /* src: GUESS (high) */, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    hkStringPtr_dtor(&self->string, freeFlags, a3, a4);
    *(void**)self = hkBaseObject_vftable;
    unsigned char f = freeFlags;
    if ((f & 1) == 0)
        return self;
    if ((f & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x20;
    else
        n = w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tv->heap;
    o->blockFree(self, n);
    return self;
}
