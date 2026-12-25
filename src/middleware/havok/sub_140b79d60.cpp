// name: hkpMalleableConstraintData::~hkpMalleableConstraintData  // src: EXE (RTTI: slot 0 of hkpMalleableConstraintData's vtable, the deleting destructor)
// sub_140b79d60: TLS-dispatched dispatch on flags (a2&1 / a2&4), vfunc+0x10 on TLS obj +0x58
#include "types/hkpMalleableConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpMalleableConstraintData_dtor_79ae0(void* p);  // 140b79ae0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkpMalleableConstraintData* sub_140b79d60(hkpMalleableConstraintData* a1, char a2) {
    hkpMalleableConstraintData_dtor_79ae0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x40);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x40;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
