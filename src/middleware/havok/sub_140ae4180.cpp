// name: hkbLookAtModifierInternalState::~hkbLookAtModifierInternalState  // src: EXE (RTTI: slot 0 of hkbLookAtModifierInternalState's vtable, the deleting destructor)
// sub_140ae4180: cloned from sub_140ae1950 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbLookAtModifierInternalState.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// hkBaseObject ctor: set vtable; if (flags&1) free-or-virtual-dispatch via TLS manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbLookAtModifierInternalState* sub_140ae4180(hkbLookAtModifierInternalState* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
