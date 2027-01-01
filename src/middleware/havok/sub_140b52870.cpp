// name: hkpSimpleShapePhantom::~hkpSimpleShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpSimpleShapePhantom() override)
// sub_140b52870: flag-driven dispatch on a1 (pre-call sub_140b622c0; TLS-object vcall with 0x1c0 or size from a1+8; or sub_141177a80 when bit2 set); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpSimpleShapePhantom_dtor_622c0(void* p);  // 140b622c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b52870(hkpSimpleShapePhantom* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpSimpleShapePhantom_dtor_622c0(self);
    havok::FinishDelete(self, flags, 0x1c0);
    return self;
}
