// name: hkbHandIkFixupSceneModifier::~hkbHandIkFixupSceneModifier  // src: EXE (RTTI: slot 0 of hkbHandIkFixupSceneModifier's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style helper: set vtable, then free-or-dispatch by flag bits.
#include "types/hkbHandIkFixupSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbHandIkFixupSceneModifier* sub_140adb7e0(hkbHandIkFixupSceneModifier* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
