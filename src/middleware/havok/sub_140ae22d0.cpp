// name: hkbCharacterControllerModifierInternalState::~hkbCharacterControllerModifierInternalState  // src: EXE (RTTI: slot 0 of hkbCharacterControllerModifierInternalState's vtable, the deleting destructor)
#include "types/hkbCharacterControllerModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacterControllerModifierInternalState* sub_140ae22d0(hkbCharacterControllerModifierInternalState* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
