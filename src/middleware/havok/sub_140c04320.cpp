// name: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpNullBroadPhaseListener's vtable, the deleting destructor)
// sub_140c04320: hkBaseObject/hkpBroadPhaseListener ctor; flag-driven free or TLS-allocator dispatch, returns this.
#include "types/hkpNullBroadPhaseListener.h"
#include "types/hkpBroadPhaseListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullBroadPhaseListener* sub_140c04320(hkpNullBroadPhaseListener* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    (*(void **)&static_cast<hkpBroadPhaseListener&>(*(self))) = hkpBroadPhaseListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x18);
    return self;
}
