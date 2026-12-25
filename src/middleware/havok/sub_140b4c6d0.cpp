// name: hkpSphereMotion::~hkpSphereMotion  // src: EXE (RTTI: slot 0 of hkpSphereMotion's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSphereMotion.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete(void*);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkpSphereMotion* sub_140b4c6d0(hkpSphereMotion* a1, char a2) {
    hkpSphereMotion* self = a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        crt_global_delete(a1);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x140;
    else
        v4 = w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = Value->heap;
    mgr->blockFree(self, v4);
    return self;
}
