// name: hkxTriangleSelectionChannel::~hkxTriangleSelectionChannel  // src: EXE (RTTI: slot 0 of hkxTriangleSelectionChannel's vtable, the deleting destructor)
// Object reset/free: clears buffer state, sets vtable, frees or delegates via TLS allocator (flags bit0/bit2).
#include "types/hkxTriangleSelectionChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c491a0(hkxTriangleSelectionChannel* self, unsigned int flags) {
    hkxTriangleSelectionChannel* a = self;
    int capFlags = a->selectedTriangles.capacityAndFlags;
    a->selectedTriangles.size = 0;
    if (capFlags >= 0) {
        unsigned int n = ((unsigned int)capFlags & 0x3fffffff) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a->selectedTriangles.data, n);
    }
    a->selectedTriangles.data = 0;
    a->selectedTriangles.capacityAndFlags = 0x80000000;
    *(void**)a = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = a->memSizeAndFlags;
    unsigned int blockBytes = (w == 0xFFFF) ? 0x20u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = value->heap;
    o->blockFree(self, blockBytes);
    return self;
}
