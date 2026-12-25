// name: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler  // src: EXE (RTTI: slot 0 of hkpMoppDefaultAssembler's vtable, the deleting destructor)
// sub_14112e910: flag-gated init/dispatch on a1 via TLS-held object vtable (size 125)
#include "types/hkpMoppDefaultAssembler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void** hkpMoppDefaultAssembler_dtor_2b650(char* a1);  // 14112b650
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkpMoppDefaultAssembler* sub_14112e910(hkpMoppDefaultAssembler* a1, char a2) {
    hkpMoppDefaultAssembler_dtor_2b650((char*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)a1, 0xA0);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xA0;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)a1), v5);
    return a1;
}
