// name: hkxVertexSelectionChannel::~hkxVertexSelectionChannel  // src: EXE (RTTI: slot 0 of hkxVertexSelectionChannel's vtable, the deleting destructor)
// sub_140c49410: reset hkBaseObject-style array/vtable at this, then free or dispatch via TLS object.
#include "types/hkxVertexSelectionChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxVertexSelectionChannel* sub_140c49410(hkxVertexSelectionChannel* chan /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    unsigned int n = chan->selectedVertices.capacityAndFlags;
    chan->selectedVertices.size = 0;
    if ((int)n >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(chan->selectedVertices.data, (n & 0x3fffffff) << 2);
    chan->selectedVertices.data = 0;
    chan->selectedVertices.capacityAndFlags = 0x80000000;
    *(char**)chan = hkBaseObject_vftable;
    if (!(deleteFlags & 1))
        return chan;
    if (deleteFlags & 4) {
        ((void (*)(char*, int))crt_global_delete)((char*)chan, 0x20);
        return chan;
    }
    unsigned short memSize = chan->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = memSize;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(chan, blockBytes);
    return chan;
}
