// name: hkbClientCharacterState::~hkbClientCharacterState  // src: EXE (RTTI: slot 0 of hkbClientCharacterState's vtable, the deleting destructor)
// sub_141106e10: flag-driven dispatch on object at a1 (optional TLS virtual release/callback)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbClientCharacterState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* hkbClientCharacterState_dtor_04330(hkbClientCharacterState*);  // 141104330

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbClientCharacterState* sub_141106e10(hkbClientCharacterState* self, unsigned flags) throw(...) {
    hkbClientCharacterState_dtor_04330(self);
    havok::FinishDelete(self, flags, 0x110);
    return self;
}
