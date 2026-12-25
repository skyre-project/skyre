// name: hkxVertexVectorDataChannel::~hkxVertexVectorDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexVectorDataChannel's vtable, the deleting destructor)
#include "types/hkxVertexVectorDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void crt_global_delete();  // 141177a80

// hkBaseObject-style init: release buffer via global allocator, reset fields, optional TLS-allocator dispatch.
extern "C" void* sub_140c494e0(hkxVertexVectorDataChannel* a1, unsigned char a2) {
    hkxVertexVectorDataChannel* self = a1;
    int v2 = self->perVertexVectors.capacityAndFlags;
    self->perVertexVectors.size = 0;
    if (v2 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->perVertexVectors.data, 0x10 * (v2 & 0x3fffffff));
    }
    self->perVertexVectors.data = 0;
    self->perVertexVectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x20;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
