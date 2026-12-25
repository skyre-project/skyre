// name: hkpWheelConstraintData::~hkpWheelConstraintData  // src: EXE (RTTI: slot 0 of hkpWheelConstraintData's vtable, the deleting destructor)
// hkBaseObject-style dtor: set vtable; if (flags&1) free via sub_141177a80 (flags&4) or TLS memory manager vfunc+0x10.
#include "types/hkpWheelConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpWheelConstraintData* sub_140b52b20(hkpWheelConstraintData* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x170);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v4 = (w == 0xFFFF) ? 0x170u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(a1, v4);
    return a1;
}
