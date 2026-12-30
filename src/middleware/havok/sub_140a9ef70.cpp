// name: hkaFootPlacementIkSolver::~hkaFootPlacementIkSolver  // src: EXE (RTTI: slot 0 of hkaFootPlacementIkSolver's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkaFootPlacementIkSolver.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140a9ef70(hkaFootPlacementIkSolver* self, char flags) {
    hkaFootPlacementIkSolver* p = self;
    *(void**)p = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xF0);
        return self;
    }
    unsigned short w = p->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0xF0u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
