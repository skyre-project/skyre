// name: hkpCapsuleShape::~hkpCapsuleShape  // src: COMMONLIB (vtable slot 0x0: ~hkpCapsuleShape() override)
// sub_140b3bfb0: hkBaseObject ctor; sets vtable, then conditional TLS-allocator dispatch / sub_141177a80 call
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3bfb0(hkReferencedObject* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
