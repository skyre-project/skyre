// name: hkSerializeDeprecated::~hkSerializeDeprecated  // src: EXE (RTTI: slot 0 of hkSerializeDeprecated's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style routine: set vptr; optional free; else dispatch via TLS object vtbl[+0x10]
#include "types/hkSerializeDeprecated.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkSerializeDeprecated* sub_140c79280(hkSerializeDeprecated* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x10;
    else
        v4 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)a1), v4);
    return a1;
}
