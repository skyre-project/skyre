// name: hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// hkBaseObject ctor: set vtable; if flags&1 { if flags&4 sub_141177a80(this,0x48) else TLS->vfn[+0x10](tls[+0x58], this, size) }; return this
#include "types/hkpCallbackConstraintMotor.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCallbackConstraintMotor* sub_140b51a90(hkpCallbackConstraintMotor* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x48);
    return self;
}
