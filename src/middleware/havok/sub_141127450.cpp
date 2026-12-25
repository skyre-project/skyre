// name: hkCpuWorldRayCastCollector::~hkCpuWorldRayCastCollector  // src: EXE (RTTI: slot 0 of hkCpuWorldRayCastCollector's vtable, the deleting destructor)
// Collector ctor: install 4 vtables; if (flags&1) alloc 0xA0 bytes via sub_141177a80 or TLS memory manager.
#include "types/hkCpuWorldRayCastCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a98640[];
extern "C" char DAT_141a98718[];
extern "C" char DAT_141a98618[];
extern "C" char DAT_1419f4ef8[];
extern "C" unsigned int DAT_14325a844;

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_141127450(hkCpuWorldRayCastCollector* a1, char a2) {
    void** self = (void**)a1;
    self[3] = DAT_141a98640;
    self[2] = DAT_141a98718;
    self[1] = DAT_141a98618;
    self[0] = DAT_1419f4ef8;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = v->heap;
            mm->blockFree(a1, 0xA0);
            return a1;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0xA0);
    }
    return a1;
}
