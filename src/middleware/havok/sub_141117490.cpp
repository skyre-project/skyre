// name: hkpMoppCostFunction::~hkpMoppCostFunction  // src: EXE (RTTI: slot 0 of hkpMoppCostFunction's vtable, the deleting destructor)
#include "types/hkpMoppCostFunction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppCostFunction* sub_141117490(hkpMoppCostFunction* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize;
    if (w == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, allocSize);
    return self;
}
