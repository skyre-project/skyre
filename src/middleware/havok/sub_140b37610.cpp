// name: hkpSphereRepShape::~hkpSphereRepShape  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpSphereRepShape())
#include "types/hkpSphereRepShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];


// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereRepShape* sub_140b37610(hkpSphereRepShape* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
