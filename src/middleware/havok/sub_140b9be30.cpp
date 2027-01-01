// name: hkpAngularDashpotAction::~hkpAngularDashpotAction  // src: EXE (RTTI: slot 0 of hkpAngularDashpotAction's vtable, the deleting destructor)
// sub_140b9be30: flag-gated release/dispatch on a1 via TLS-held object vtable slot +0x10; returns a1.
#include "types/hkpBinaryAction.h"
#include "types/hkpAngularDashpotAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpBinaryAction_dtor_2e4f0(hkpBinaryAction*);  // 140c2e4f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpAngularDashpotAction* sub_140b9be30(hkpAngularDashpotAction* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpBinaryAction_dtor_2e4f0(self);
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
