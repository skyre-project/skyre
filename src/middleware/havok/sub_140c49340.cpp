// name: hkxVertexIntDataChannel::~hkxVertexIntDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexIntDataChannel's vtable, the deleting destructor)
#include "types/hkxVertexIntDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c49340(hkxVertexIntDataChannel* a1, unsigned char a2) {
    hkxVertexIntDataChannel* self = a1;
    int v2 = self->perVertexInts.capacityAndFlags;
    self->perVertexInts.size = 0;
    if (v2 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->perVertexInts.data, 4 * (v2 & 0x3fffffff));
    }
    self->perVertexInts.data = 0;
    self->perVertexInts.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x20u : (unsigned int)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
