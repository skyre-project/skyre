// name: hkbClipGeneratorInternalState::~hkbClipGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbClipGeneratorInternalState's vtable, the deleting destructor)
// hkBaseObject-style release: free owned buffer, reset header, dispatch via TLS manager (sub_140ae23e0)
#include "types/hkbClipGeneratorInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkbClipGeneratorInternalState* sub_140ae23e0(hkbClipGeneratorInternalState* a1, char a2) {
    int v2 = a1->echos.capacityAndFlags;
    a1->echos.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->echos.data, ((unsigned int)v2 & 0x3fffffffu) << 4);
    }
    a1->echos.data = 0;
    a1->echos.capacityAndFlags = 0x80000000u;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x70);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v6 = (w == 0xFFFF) ? 0x70u : (unsigned int)w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(a1, v6);
    return a1;
}
