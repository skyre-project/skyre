// name: hkbMoveCharacterModifierInternalState::~hkbMoveCharacterModifierInternalState  // src: EXE (RTTI: slot 0 of hkbMoveCharacterModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting-style dtor: set vptr, optional free/dispatch via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMoveCharacterModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbMoveCharacterModifierInternalState* sub_140ae4770(hkbMoveCharacterModifierInternalState* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
