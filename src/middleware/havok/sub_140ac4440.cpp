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

extern "C" hkTrackerStringMapLayoutHandler* sub_140ac4440(hkTrackerStringMapLayoutHandler* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int n = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(a1, n);
    return a1;
}
