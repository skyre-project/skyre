// name: hkpMultiRayShape::~hkpMultiRayShape  // src: EXE (RTTI: slot 0 of hkpMultiRayShape's vtable, the deleting destructor)
// Reset hkBaseObject-style header fields, set vtable, then release/free via allocator or TLS-held heap (returns this).
#include "types/hkpMultiRayShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3e0f0(hkpMultiRayShape* multiRayShape, unsigned flags) throw(...) {
    hkpMultiRayShape* self = multiRayShape;
    int capacityAndFlags = self->rays.capacityAndFlags;
    self->rays.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->rays.data, (unsigned)((capacityAndFlags & 0x3fffffff) << 5));
    }
    self->rays.data = 0;
    self->rays.capacityAndFlags = 0x80000000u;
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(multiRayShape, flags, 0x38);
    return multiRayShape;
}
