// name: hkbRagdollDriver::~hkbRagdollDriver  // src: COMMONLIB (vtable slot 0x0: ~hkbRagdollDriver() override)
// Dispatches a flagged call on a TLS-held object's vtable slot +0x10 (sub_140acacd0).
#include "types/hkMemoryAllocator.h"
#include "types/hkbRagdollDriver.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbRagdollDriver_dtor_c6a00(hkbRagdollDriver* p);  // 140ac6a00

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140acacd0(hkbRagdollDriver* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbRagdollDriver_dtor_c6a00(self);
    havok::FinishDelete(self, deleteFlags, 0xd0);
    return self;
}
