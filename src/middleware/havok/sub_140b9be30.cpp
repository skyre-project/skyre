// name: hkpAngularDashpotAction::~hkpAngularDashpotAction  // src: EXE (RTTI: slot 0 of hkpAngularDashpotAction's vtable, the deleting destructor)
// sub_140b9be30: flag-gated release/dispatch on a1 via TLS-held object vtable slot +0x10; returns a1.
#include "types/hkpBinaryAction.h"
#include "types/hkpAngularDashpotAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpBinaryAction_dtor_2e4f0(hkpBinaryAction*);  // 140c2e4f0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkpAngularDashpotAction* sub_140b9be30(hkpAngularDashpotAction* a1, char a2) {
    hkpBinaryAction_dtor_2e4f0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x60);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x60;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
