// name: hkxAttributeHolder::~hkxAttributeHolder  // src: EXE (RTTI: slot 0 of hkxAttributeHolder's vtable, the deleting destructor)
// sub_140c486a0: conditional dispatch on flag bits of a2 (tls-backed virtual call with size from a1+8).
#include "types/hkxAttributeHolder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder*);  // 140ca1fb0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" hkxAttributeHolder* sub_140c486a0(hkxAttributeHolder* a1, char a2) {
    hkxAttributeHolder_dtor_a1fb0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x20;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
