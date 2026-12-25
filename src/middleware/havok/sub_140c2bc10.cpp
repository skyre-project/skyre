// name: hkTagfileReader::~hkTagfileReader  // src: EXE (RTTI: slot 0 of hkTagfileReader's vtable, the deleting destructor)
// sub_140c2bc10: hkBaseObject ctor/dtor-flag path; sets vptr, optional free via sub_141177a80, else TLS-dispatched vcall.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTagfileReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c2bc10(hkTagfileReader* a1, char a2) {
    hkTagfileReader* self = a1;
    *(char**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))&crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
