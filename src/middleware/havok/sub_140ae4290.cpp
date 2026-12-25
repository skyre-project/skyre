// name: hkbManualSelectorGeneratorInternalState::~hkbManualSelectorGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbManualSelectorGeneratorInternalState's vtable, the deleting destructor)
// sub_140ae4290: hkBaseObject release/destroy with flag-driven free via TLS allocator
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbManualSelectorGeneratorInternalState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbManualSelectorGeneratorInternalState* sub_140ae4290(hkbManualSelectorGeneratorInternalState* a1, char a2) {
    *(char**)a1 = hkBaseObject_vftable;
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x18);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v4 = (w == 0xFFFF) ? 0x18u : (unsigned)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
