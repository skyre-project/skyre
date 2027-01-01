// name: hkxAnimatedMatrix::~hkxAnimatedMatrix  // src: EXE (RTTI: slot 0 of hkxAnimatedMatrix's vtable, the deleting destructor)
// sub_140c48430: hkBaseObject-style init; optional free/TLS-dispatch release; returns this.
#include "types/hkxAnimatedMatrix.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxAnimatedMatrix* sub_140c48430(hkxAnimatedMatrix* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    int capFlags = self->matrices.capacityAndFlags;
    self->matrices.size = 0;
    if (capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->matrices.data, (unsigned)(((unsigned)capFlags & 0x3fffffff) << 6));
    self->matrices.data = 0;
    self->matrices.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
