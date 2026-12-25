// name: hkpGroupFilter::~hkpGroupFilter  // src: EXE (RTTI: slot 0 of hkpGroupFilter's vtable, the deleting destructor)
// sub_140b3c530: flag-gated dispatch via TLS object vtable slot 0x10 (or sub_141177a80 when bit 2 set)
#include "types/hkpGroupFilter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char* hkpRayCollidableFilter_dtor_3c0d0(char* a);  // 140b3c0d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkpGroupFilter* sub_140b3c530(hkpGroupFilter* a1, char a2) {
    hkpRayCollidableFilter_dtor_3c0d0((char*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)a1, 0x110);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x110;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)a1), v5);
    return a1;
}
