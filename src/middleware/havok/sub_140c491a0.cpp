// name: hkxTriangleSelectionChannel::~hkxTriangleSelectionChannel  // src: EXE (RTTI: slot 0 of hkxTriangleSelectionChannel's vtable, the deleting destructor)
// Object reset/free: clears buffer state, sets vtable, frees or delegates via TLS allocator (flags bit0/bit2).
#include "types/hkxTriangleSelectionChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c491a0(hkxTriangleSelectionChannel* self, unsigned flags) throw(...) {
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
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
