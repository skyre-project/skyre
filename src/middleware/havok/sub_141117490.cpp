// name: hkpMoppCostFunction::~hkpMoppCostFunction  // src: EXE (RTTI: slot 0 of hkpMoppCostFunction's vtable, the deleting destructor)
#include "types/hkpMoppCostFunction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpMoppCostFunction* sub_141117490(hkpMoppCostFunction* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v4;
    if (w == 0xFFFF)
        v4 = 0x28;
    else
        v4 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(a1, v4);
    return a1;
}
