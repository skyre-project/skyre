// name: hkbVariableValueSet::~hkbVariableValueSet  // src: EXE (RTTI: slot 0 of hkbVariableValueSet's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkbVariableValueSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbVariableValueSet_dtor_d1ae0(hkbVariableValueSet*);  // 140ad1ae0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkbVariableValueSet* sub_140ad1f40(hkbVariableValueSet* a1, char a2) {
    hkbVariableValueSet_dtor_d1ae0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x40);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x40;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
