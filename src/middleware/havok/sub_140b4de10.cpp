// name: hkpRigidBody::~hkpRigidBody  // src: COMMONLIB (vtable slot 0x0: ~hkpRigidBody() override)
// sub_140b4de10: flag-driven dispatch on object a1 (TLS vtable call or sub_141177a80 path), returns a1
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpRigidBody_dtor_4cbb0(void** a);  // 140b4cbb0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b4de10(hkpRigidBody* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpRigidBody_dtor_4cbb0((void**)self);
    havok::FinishDelete(self, flags, 0x2d0);
    return self;
}
