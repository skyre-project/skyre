// name: hkpShapePhantom::~hkpShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpShapePhantom() override)
// sub_140b527f0: flag-driven dispatch on a1; TLS-held vtable call (slot +0x10) or sub_141177a80 fallback; returns a1.
#include "types/hkpShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpPhantom_dtor_6f4f0(void* p);  // 140b6f4f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpShapePhantom* sub_140b527f0(hkpShapePhantom* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpPhantom_dtor_6f4f0(self);
    havok::FinishDelete(self, flags, 0x1a0);
    return self;
}
