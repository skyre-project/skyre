// name: hkxAnimatedFloat::~hkxAnimatedFloat  // src: EXE (RTTI: slot 0 of hkxAnimatedFloat's vtable, the deleting destructor)
// hkBaseObject-style init: release buffer via vfunc or TLS allocator dispatch, returns a1.
#include "types/hkxAnimatedFloat.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxAnimatedFloat* sub_140c48360(hkxAnimatedFloat* self, unsigned flags) throw(...) {
    int capacityAndFlags = self->floats.capacityAndFlags;
    self->floats.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->floats.data, (unsigned int)(capacityAndFlags & 0x3fffffff) << 2);
    }
    self->floats.data = 0;
    self->floats.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
