// name: hkpSphereShape::~hkpSphereShape  // src: COMMONLIB (vtable slot 0x0: ~hkpSphereShape() override)
// sub_140b3ae60: hkBaseObject-style dtor; sets vtable, frees via sized delete or TLS allocator vfunc.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3ae60(hkReferencedObject* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
