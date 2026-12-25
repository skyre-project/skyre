// name: hkpBroadPhaseBorder::~hkpBroadPhaseBorder  // src: EXE (RTTI: slot 0 of hkpBroadPhaseBorder's vtable, the deleting destructor)
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete();  // 141177a80
extern "C" __int64 hkpBroadPhaseBorder_dtor_7c950(hkpBroadPhaseBorder*);  // 140b7c950
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" hkpBroadPhaseBorder* sub_140b7cef0(hkpBroadPhaseBorder* a1, char a2) {
    unsigned int v5;
    hkpBroadPhaseBorder_dtor_7c950(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)a1, 0x78);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    if (v4 == 0xFFFF)
        v5 = 0x78;
    else
        v5 = v4;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree((void*)((__int64)a1), v5);
    return a1;
}
