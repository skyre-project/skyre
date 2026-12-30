// name: hkTrackerStringMapLayoutHandler::~hkTrackerStringMapLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerStringMapLayoutHandler's vtable, the deleting destructor)
// sub_140ac4440: hkBaseObject scalar delete; resets vtable, frees via sized free or TLS memory manager.
#include "types/hkTrackerStringMapLayoutHandler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkTrackerStringMapLayoutHandler* sub_140ac4440(hkTrackerStringMapLayoutHandler* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(self, n);
    return self;
}
