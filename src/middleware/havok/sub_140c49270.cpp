// name: hkxVertexFloatDataChannel::~hkxVertexFloatDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexFloatDataChannel's vtable, the deleting destructor)
// sub_140c49270: reset object fields, stamp hkBaseObject vtable, then free/dispatch per flags (returns self).
#include "types/hkMemoryRouter.h"
#include "types/hkxVertexFloatDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c49270(hkxVertexFloatDataChannel* self, unsigned char deleteFlags /* src: GUESS (high) */) {
    hkxVertexFloatDataChannel* chan = self;
    int capFlags = chan->perVertexFloats.capacityAndFlags;
    chan->perVertexFloats.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, chan->perVertexFloats.data, (unsigned int)(capFlags & 0x3fffffff) * 4);
    }
    chan->perVertexFloats.data = 0;
    chan->perVertexFloats.capacityAndFlags = 0x80000000;
    *(void**)chan = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short memSize = chan->memSizeAndFlags;
    unsigned int blockBytes = (memSize == 0xFFFF) ? 0x28u : (unsigned int)memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    o->blockFree(self, blockBytes);
    return self;
}
