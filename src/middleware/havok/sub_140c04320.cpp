// name: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpNullBroadPhaseListener's vtable, the deleting destructor)
// sub_140c04320: hkBaseObject/hkpBroadPhaseListener ctor; flag-driven free or TLS-allocator dispatch, returns this.
#include "types/hkpNullBroadPhaseListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c04320_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c04320_a1 {
    unsigned char _pad_0[0x10];
    void* hkpBroadPhaseListenerVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04320_a1) == 0x18, "Struct_140c04320_a1 layout");
}

extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullBroadPhaseListener* sub_140c04320(hkpNullBroadPhaseListener* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    ((Struct_140c04320_a1*)self)->hkpBroadPhaseListenerVtbl = hkpBroadPhaseListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x18);
    return self;
}
