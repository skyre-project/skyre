// name: hkxAnimatedMatrix::~hkxAnimatedMatrix  // src: EXE (RTTI: slot 0 of hkxAnimatedMatrix's vtable, the deleting destructor)
// sub_140c48430: hkBaseObject-style init; optional free/TLS-dispatch release; returns this.
#include "types/hkxAnimatedMatrix.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxAnimatedMatrix* sub_140c48430(hkxAnimatedMatrix* self, char deleteFlags /* src: GUESS (high) */) {
    int capFlags = self->matrices.capacityAndFlags;
    self->matrices.size = 0;
    if (capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->matrices.data, (unsigned)(((unsigned)capFlags & 0x3fffffff) << 6));
    self->matrices.data = 0;
    self->matrices.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned blockBytes = (memSize == 0xFFFF) ? 0x28u : (unsigned)memSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
