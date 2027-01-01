// name: hkxVertexIntDataChannel::~hkxVertexIntDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexIntDataChannel's vtable, the deleting destructor)
#include "types/hkxVertexIntDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c49340(hkxVertexIntDataChannel* chan /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxVertexIntDataChannel* self = chan;
    int capFlags = self->perVertexInts.capacityAndFlags;
    self->perVertexInts.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->perVertexInts.data, 4 * (capFlags & 0x3fffffff));
    }
    self->perVertexInts.data = 0;
    self->perVertexInts.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(chan, deleteFlags, 0x20);
    return chan;
}
