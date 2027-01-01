// name: hkxEdgeSelectionChannel::~hkxEdgeSelectionChannel  // src: EXE (RTTI: slot 0 of hkxEdgeSelectionChannel's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor: resets the array header, frees the buffer via the allocator, and optionally frees the object through the TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxEdgeSelectionChannel.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxEdgeSelectionChannel* sub_140c487b0(hkxEdgeSelectionChannel* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    int cap = self->selectedEdges.capacityAndFlags;
    self->selectedEdges.size = 0;
    if (cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->selectedEdges.data, (cap & 0x3fffffff) * 4);
    }
    self->selectedEdges.data = 0;
    self->selectedEdges.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
