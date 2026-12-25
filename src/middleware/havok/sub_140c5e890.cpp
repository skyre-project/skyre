// name: hkDataWorld::~hkDataWorld  // src: EXE (RTTI: slot 0 of hkDataWorld's vtable, the deleting destructor)
// sub_140c5e890: hkBaseObject dtor-like: set vptr; if (flags&1) free via TLS manager or sub_141177a80
#include "types/hkDataWorld.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkDataWorld* sub_140c5e890(hkDataWorld* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)a1, 0x10);
        return a1;
    }
    unsigned short v3 = a1->memSizeAndFlags;
    unsigned int v4;
    if (v3 == 0xFFFF)
        v4 = 0x10;
    else
        v4 = v3;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)a1), v4);
    return a1;
}
