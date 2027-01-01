// name: hkxVertexVectorDataChannel::~hkxVertexVectorDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexVectorDataChannel's vtable, the deleting destructor)
#include "types/hkxVertexVectorDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];


// hkBaseObject-style init: release buffer via global allocator, reset fields, optional TLS-allocator dispatch.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c494e0(hkxVertexVectorDataChannel* chan /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxVertexVectorDataChannel* self = chan;
    int capFlags = self->perVertexVectors.capacityAndFlags;
    self->perVertexVectors.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->perVertexVectors.data, 0x10 * (capFlags & 0x3fffffff));
    }
    self->perVertexVectors.data = 0;
    self->perVertexVectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(chan, deleteFlags, 0x20);
    return chan;
}
