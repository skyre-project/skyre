// name: hkbVariableBindingSet::~hkbVariableBindingSet  // src: EXE (RTTI: slot 0 of hkbVariableBindingSet's vtable, the deleting destructor)
// sub_140ae5a60: flag-driven dispatch; TLS-held object vtable slot +0x10 with (obj, a1, size) or sub_141177a80(a1, 0x28).
#include "types/hkbVariableBindingSet.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkbVariableBindingSet_dtor_ff310(hkbVariableBindingSet*);  // 140aff310
extern "C" unsigned long DAT_14325a844;

extern "C" hkbVariableBindingSet* sub_140ae5a60(hkbVariableBindingSet* a1, char a2) {
    hkbVariableBindingSet_dtor_ff310(a1);
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v5 = (w == 0xFFFF) ? 0x28u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
