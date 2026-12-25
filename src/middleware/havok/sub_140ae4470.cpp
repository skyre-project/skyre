// name: hkbModifier::~hkbModifier  // src: EXE (RTTI: slot 0 of hkbModifier's vtable, the deleting destructor)
#include "types/hkbModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkStringPtr_dtor(char* p, long long a, long long b, long long c);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(char* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// Flag-driven cleanup of an object, with TLS-dispatched release for the default path.
extern "C" hkbModifier* sub_140ae4470(hkbModifier* a1, long long a2, long long a3, long long a4) {
    unsigned char fl = a2;
    hkStringPtr_dtor((char*)&a1->name, a2, a3, a4);
    hkbNode_dtor_d1a70((char*)a1);
    if (!(fl & 1))
        return a1;
    if (fl & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x50);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v7 = (w == 0xFFFF) ? 0x50u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v7);
    return a1;
}
