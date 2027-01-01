// name: hkpPositionConstraintMotor::~hkpPositionConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// hkBaseObject init: set vtable; if (flags&1) { if (flags&4) sub_141177a80(this,0x30); else forward this+size(word@+8, 0xFFFF->0x30) to TLS object vfunc +0x10 }; return this.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b524a0(hkReferencedObject* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
