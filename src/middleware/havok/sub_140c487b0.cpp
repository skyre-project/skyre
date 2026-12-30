// name: hkxEdgeSelectionChannel::~hkxEdgeSelectionChannel  // src: EXE (RTTI: slot 0 of hkxEdgeSelectionChannel's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor: resets the array header, frees the buffer via the allocator, and optionally frees the object through the TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxEdgeSelectionChannel.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxEdgeSelectionChannel* sub_140c487b0(hkxEdgeSelectionChannel* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    int cap = self->selectedEdges.capacityAndFlags;
    self->selectedEdges.size = 0;
    if (cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->selectedEdges.data, (cap & 0x3fffffff) * 4);
    }
    self->selectedEdges.data = 0;
    self->selectedEdges.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (w == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* p = value->heap;
    p->blockFree(self, blockBytes);
    return self;
}
