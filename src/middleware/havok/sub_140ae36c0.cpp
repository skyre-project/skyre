// name: hkbFootIkControlsModifier::~hkbFootIkControlsModifier  // src: EXE (RTTI: slot 0 of hkbFootIkControlsModifier's vtable, the deleting destructor)
// sub_140ae36c0: flag-gated dispatch via TLS object vtable slot 0x10; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbFootIkControlsModifier.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkbFootIkControlsModifier_dtor_e0d50(void*);  // 140ae0d50

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbFootIkControlsModifier* sub_140ae36c0(hkbFootIkControlsModifier* self /* src: GUESS (high) */, unsigned deleteFlags) throw(...) {
    hkbFootIkControlsModifier_dtor_e0d50(self);
    havok::FinishDelete(self, deleteFlags, 0xb0);
    return self;
}
