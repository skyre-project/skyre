// name: hkpBallAndSocketConstraintData::~hkpBallAndSocketConstraintData  // src: EXE (RTTI: slot 0 of hkpBallAndSocketConstraintData's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vtable, optional free via TLS allocator vfunc+0x10.
#include "types/hkpBallAndSocketConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpBallAndSocketConstraintData* sub_140b51980(hkpBallAndSocketConstraintData* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x70);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x70u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v4);
    return a1;
}
