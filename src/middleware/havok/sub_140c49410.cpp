// name: hkxVertexSelectionChannel::~hkxVertexSelectionChannel  // src: EXE (RTTI: slot 0 of hkxVertexSelectionChannel's vtable, the deleting destructor)
// sub_140c49410: reset hkBaseObject-style array/vtable at this, then free or dispatch via TLS object.
#include "types/hkxVertexSelectionChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxVertexSelectionChannel* sub_140c49410(hkxVertexSelectionChannel* chan /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    unsigned int n = chan->selectedVertices.capacityAndFlags;
    chan->selectedVertices.size = 0;
    if ((int)n >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(chan->selectedVertices.data, (n & 0x3fffffff) << 2);
    chan->selectedVertices.data = 0;
    chan->selectedVertices.capacityAndFlags = 0x80000000;
    *(char**)chan = hkBaseObject_vftable;
    havok::FinishDelete(chan, deleteFlags, 0x20);
    return chan;
}
