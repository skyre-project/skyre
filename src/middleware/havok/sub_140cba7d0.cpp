// name: hkMemoryStreamReader::~hkMemoryStreamReader  // src: EXE (RTTI: slot 0 of hkMemoryStreamReader's vtable, the deleting destructor)
// sub_140cba7d0: flag-driven dispatch on a1 via TLS object vtable slot 0x10; returns a1.
#include "types/hkMemoryStreamReader.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkMemoryStreamReader_dtor_ba570(void* p);  // 140cba570
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkMemoryStreamReader* sub_140cba7d0(hkMemoryStreamReader* a1, char a2) {
    hkMemoryStreamReader_dtor_ba570(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5 = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
