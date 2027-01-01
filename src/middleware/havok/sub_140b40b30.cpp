// name: hkpListShape::~hkpListShape  // src: COMMONLIB (vtable slot 0x0: ~hkpListShape() override)
// sub_140b40b30: flag-driven dispatch on a1 (pre-call sub_140b40100, then sub_141177a80 or TLS-object vcall); returns a1.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpListShape.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* hkpListShape_dtor_40100(hkpListShape* self);  // 140b40100

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b40b30(hkpListShape* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpListShape* const self_ = self;
    hkpListShape_dtor_40100(self_);
    havok::FinishDelete(self, flags, 0x90);
    return self;
}
