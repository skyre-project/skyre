// name: hkOrientHingedBodyAction::~hkOrientHingedBodyAction  // src: EXE (RTTI: slot 0 of hkOrientHingedBodyAction's vtable, the deleting destructor)
// sub_1410ee580: init base via sub_140b50130; if flags&1, dispatch size-limited work to TLS-held object's vtable slot 2 (or sub_141177a80 when flags&4).
#include "types/hkOrientHingedBodyAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void** hkpUnaryAction_dtor_50130(void** self);  // 140b50130
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" void** sub_1410ee580(hkOrientHingedBodyAction* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    try {
        hkpUnaryAction_dtor_50130((void**)self);
        if (!(freeFlags & 1))
            return (void**)self;
        if (freeFlags & 4) {
            ((void (*)(void**, unsigned int))crt_global_delete)((void**)self, 0x80);
            return (void**)self;
        }
        unsigned short w = self->memSizeAndFlags;
        unsigned int n = (w == 0xFFFF) ? 0x80u : (unsigned int)w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(self, n);
        return (void**)self;
    } catch (...) {
        throw;
    }
}
