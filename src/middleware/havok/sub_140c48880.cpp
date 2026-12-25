// name: hkxEnum::~hkxEnum  // src: EXE (RTTI: slot 0 of hkxEnum's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkxEnum.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkxEnum_dtor_47bf0(hkxEnum*, unsigned long long, long long);  // 140c47bf0
extern "C" void crt_global_delete(void* p, unsigned long long size);  // 141177a80: jmp sized delete
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" hkxEnum* sub_140c48880(hkxEnum* a1, unsigned int a2, long long a3, hkpSimulationIsland* a4) {
    hkxEnum_dtor_47bf0(a1, 0, a3);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        crt_global_delete(a1, 0x20);  // retail: mov edx, 0x20; mov rcx, rbx
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v7;
    if (w == 0xFFFF)
        v7 = 0x20;
    else
        v7 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v7);
    return a1;
}
