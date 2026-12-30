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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereMotion* sub_140b4c6d0(hkpSphereMotion* motion /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpSphereMotion* self = motion;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        crt_global_delete(motion);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x140;
    else
        allocSize = w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = Value->heap;
    mgr->blockFree(self, allocSize);
    return self;
}
