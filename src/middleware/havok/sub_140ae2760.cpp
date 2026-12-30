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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ae2760(__int64 objAddr /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    hkbComputeDirectionModifierInternalState* self = (hkbComputeDirectionModifierInternalState*)objAddr;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return objAddr;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return objAddr;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x30u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return objAddr;
}
