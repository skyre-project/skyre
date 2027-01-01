// name: hkxVertexFloatDataChannel::~hkxVertexFloatDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexFloatDataChannel's vtable, the deleting destructor)
// sub_140c49270: reset object fields, stamp hkBaseObject vtable, then free/dispatch per flags (returns self).
#include "types/hkMemoryRouter.h"
#include "types/hkxVertexFloatDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c49270(hkxVertexFloatDataChannel* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxVertexFloatDataChannel* chan = self;
    int capFlags = chan->perVertexFloats.capacityAndFlags;
    chan->perVertexFloats.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, chan->perVertexFloats.data, (unsigned int)(capFlags & 0x3fffffff) * 4);
    }
    chan->perVertexFloats.data = 0;
    chan->perVertexFloats.capacityAndFlags = 0x80000000;
    *(void**)chan = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
