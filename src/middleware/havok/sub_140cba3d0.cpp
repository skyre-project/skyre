// name: hkObjectWriter::~hkObjectWriter  // src: EXE (RTTI: slot 0 of hkObjectWriter's vtable, the deleting destructor)
// hkBaseObject vtable set + flag-driven release/dispatch via TLS allocator (sub_140cba3d0)
#include "types/hkObjectWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140cba3d0(hkObjectWriter* a1, char a2) {
    hkObjectWriter* self = a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int v4;
    if (sz == 0xFFFF)
        v4 = 0x10;
    else
        v4 = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
