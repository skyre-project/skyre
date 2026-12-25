// name: hkbCompiledExpressionSet::~hkbCompiledExpressionSet  // src: EXE (RTTI: slot 0 of hkbCompiledExpressionSet's vtable, the deleting destructor)
// sub_140ae2650: flag-driven dispatch on TLS-held object (vfunc +0x10), returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkbCompiledExpressionSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbCompiledExpressionSet_dtor_e0a60(hkbCompiledExpressionSet*);  // 140ae0a60
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkbCompiledExpressionSet* sub_140ae2650(hkbCompiledExpressionSet* a1, char a2) {
    hkbCompiledExpressionSet_dtor_e0a60(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x38);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5 = (w == 0xFFFF) ? 0x38u : (unsigned int)w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(a1, v5);
    return a1;
}
