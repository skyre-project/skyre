// name: hkpMultiSphereShape::~hkpMultiSphereShape  // src: EXE (RTTI: slot 0 of hkpMultiSphereShape's vtable, the deleting destructor)
// sub_140b3e1c0: hkBaseObject scalar deleting dtor (vptr store, TLS-manager free via vfunc +0x10)
#include "types/hkpMultiSphereShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMultiSphereShape* sub_140b3e1c0(hkpMultiSphereShape* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xb0);
    return self;
}
