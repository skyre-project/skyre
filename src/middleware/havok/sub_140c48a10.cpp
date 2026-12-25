// name: hkxMaterial::~hkxMaterial  // src: EXE (RTTI: slot 0 of hkxMaterial's vtable, the deleting destructor)
#include "types/hkxMaterial.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkxMaterial_dtor_a2ff0(hkxMaterial*);  // 140ca2ff0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// Flag-dispatched release/route of object a1 via TLS-held manager vtable slot +0x10.
extern "C" hkxMaterial* sub_140c48a10(hkxMaterial* a1, char a2) {
    hkxMaterial_dtor_a2ff0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(long long, unsigned int))crt_global_delete)((long long)a1, 0xB0);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0xB0;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((long long)a1), v5);
    return a1;
}
