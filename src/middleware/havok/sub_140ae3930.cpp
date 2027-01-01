// name: hkbGeneratorTransitionEffectInternalState::~hkbGeneratorTransitionEffectInternalState  // src: EXE (RTTI: slot 0 of hkbGeneratorTransitionEffectInternalState's vtable, the deleting destructor)
// sub_140ae3930: hkBaseObject init; sets vtable, then optional TLS-dispatched or direct sub-init by flags.
#include "types/hkbGeneratorTransitionEffectInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbGeneratorTransitionEffectInternalState* sub_140ae3930(hkbGeneratorTransitionEffectInternalState* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
