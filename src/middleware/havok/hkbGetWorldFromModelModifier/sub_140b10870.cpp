// name: hkbGetWorldFromModelModifier::setInternalState  // src: LE_MAP (setInternalState of hkbGetWorldFromModelModifier, matching code, ; FO4 match agrees)
// sub_140b10870: restores the modifier's output transform (translationOut, rotationOut) from its internal state object.
// Virtual (slot 16 of hkbGetWorldFromModelModifier, vtable 1419e0990); Havok Behavior saves / restores node states this way when a behaviour graph
// is saved or its active nodes are synchronised (save games with actors in behaviour graphs using this modifier).
#include "types/hkbGetWorldFromModelModifier.h"
#include "types/hkbGetWorldFromModelModifierInternalState.h"

extern "C" void sub_140b10870(hkbGetWorldFromModelModifier* self, const hkbGetWorldFromModelModifierInternalState* internal) {
    self->translationOut = internal->translationOut;
    self->rotationOut = internal->rotationOut;
}
