// name: hkpBoxShape::~hkpBoxShape  // src: COMMONLIB (vtable slot 0x0: ~hkpBoxShape() override)
// Scalar deleting destructor: dtor, then free via TLS heap allocator (or sub_141177a80 when flag 4).
#include "types/hkMemoryAllocator.h"
#include "types/hkpBoxShape.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkBaseObject_dtor_374f0(void** a);  // 140b374f0

extern "C" void** sub_140b37500(hkpBoxShape* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_374f0((void**)self);
    havok::FinishDelete(self, flags, 0x40);
    return (void**)self;
}
