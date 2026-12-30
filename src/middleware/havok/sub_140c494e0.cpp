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
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c494e0(hkxVertexVectorDataChannel* chan /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    hkxVertexVectorDataChannel* self = chan;
    int capFlags = self->perVertexVectors.capacityAndFlags;
    self->perVertexVectors.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->perVertexVectors.data, 0x10 * (capFlags & 0x3fffffff));
    }
    self->perVertexVectors.data = 0;
    self->perVertexVectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return chan;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(chan, 0x20);
        return chan;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(chan, blockBytes);
    return chan;
}
