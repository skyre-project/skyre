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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpAngularDashpotAction* sub_140b9be30(hkpAngularDashpotAction* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpBinaryAction_dtor_2e4f0(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x60);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize;
    if (sizeField == 0xFFFF)
        allocSize = 0x60;
    else
        allocSize = sizeField;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
