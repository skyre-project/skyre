// name: hkpSpringDamperConstraintMotor::~hkpSpringDamperConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// hkBaseObject scalar dtor: set vftable; if (flags&1) free via TLS allocator (or sub_141177a80 when flags&4); return this.
#include "types/hkpSpringDamperConstraintMotor.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSpringDamperConstraintMotor* sub_140b52970(hkpSpringDamperConstraintMotor* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
