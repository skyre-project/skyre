// name: hkbHandIkSceneModifier::~hkbHandIkSceneModifier  // src: EXE (RTTI: slot 0 of hkbHandIkSceneModifier's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vtable; if (flags&1) free via TLS allocator or sub_141177a80; return this.
#include "types/hkbHandIkSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbHandIkSceneModifier* sub_140adb870(hkbHandIkSceneModifier* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
