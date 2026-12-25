// name: hkbComputeDirectionModifierInternalState::~hkbComputeDirectionModifierInternalState  // src: EXE (RTTI: slot 0 of hkbComputeDirectionModifierInternalState's vtable, the deleting destructor)
// sub_140ae2760: hkBaseObject ctor/dispatch – sets vtable, releases or forwards via TLS object (flag-gated).
#include "types/hkbComputeDirectionModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" __int64 sub_140ae2760(__int64 a1, char a2) {
    hkbComputeDirectionModifierInternalState* self = (hkbComputeDirectionModifierInternalState*)a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return a1;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned int v4 = (v3 == 0xFFFF) ? 0x30u : (unsigned int)v3;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v4);
    return a1;
}
