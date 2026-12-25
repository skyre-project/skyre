// name: hkTraceStream::~hkTraceStream  // src: EXE (RTTI: slot 0 of hkTraceStream's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor helper: release owned buffer, set vtable, free self via TLS allocator if flagged.
#include "types/hkTraceStream.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_140c281a0(hkTraceStream* a1, char a2) {
    hkTraceStream* self = a1;
    int v2 = self->titles.capacityAndFlags;
    self->titles.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->titles.data, ((unsigned int)v2 & 0x3fffffffu) << 5);
    }
    self->titles.data = 0;
    self->titles.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x30u : (unsigned int)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
