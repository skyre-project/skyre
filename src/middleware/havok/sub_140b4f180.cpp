// name: hkpAabbPhantom::~hkpAabbPhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpAabbPhantom() override)
// sub_140b4f180: flag-driven dispatch on object at a1 (sub_140b4e440 pre-call, then either sub_141177a80 or TLS vtable call); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpAabbPhantom_dtor_4e440(void* p);  // 140b4e440

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b4f180(hkReferencedObject* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpAabbPhantom_dtor_4e440(self);
    havok::FinishDelete(self, flags, 0x130);
    return self;
}
