// name: hkbBehaviorGraphInternalStateInfo::~hkbBehaviorGraphInternalStateInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorGraphInternalStateInfo's vtable, the deleting destructor)
// sub_1410d18d0: flag-driven dispatch on TLS-held object (calls vtbl+0x10 with size from a1+8).
#include "types/hkbBehaviorGraphInternalStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkbBehaviorGraphInternalStateInfo_dtor_d1230(hkbBehaviorGraphInternalStateInfo* p);  // 1410d1230
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" hkbBehaviorGraphInternalStateInfo* sub_1410d18d0(hkbBehaviorGraphInternalStateInfo* a1, char a2) {
    hkbBehaviorGraphInternalStateInfo_dtor_d1230(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)a1, 0x50);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x50;
    else
        v5 = v4;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((void*)((__int64)a1), v5);
    return a1;
}
