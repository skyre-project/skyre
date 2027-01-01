// name: hkpConvexVerticesShape::~hkpConvexVerticesShape  // src: COMMONLIB (vtable slot 0x0: ~hkpConvexVerticesShape() override)
// sub_140c3c180: flush/notify helper; calls sub_140c3ab10, then dispatches via TLS-held vtable slot +0x10 unless bit 0 is clear.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpConvexVerticesShape.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpConvexVerticesShape_dtor_3ab10(hkpConvexVerticesShape*);  // 140c3ab10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c3c180(hkpConvexVerticesShape* self, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkpConvexVerticesShape_dtor_3ab10(self);
    havok::FinishDelete(self, freeFlags, 0x90);
    return self;
}
