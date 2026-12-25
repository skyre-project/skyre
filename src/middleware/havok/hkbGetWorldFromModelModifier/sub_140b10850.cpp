// name: hkbGetWorldFromModelModifier::getInternalState  // src: LE_MAP (getInternalState of hkbGetWorldFromModelModifier, matching code, ; FO4 match agrees)
// sub_140b10850: copies the modifier's output transform (translationOut, rotationOut) into its internal state object.
// Virtual (slot 14 of hkbGetWorldFromModelModifier, vtable 1419e0990); Havok Behavior saves / restores node states this way when a behaviour graph
// is saved or its active nodes are synchronised (save games with actors in behaviour graphs using this modifier).
#include "types/hkbGetWorldFromModelModifier.h"
#include "types/hkbGetWorldFromModelModifierInternalState.h"

extern "C" void sub_140b10850(const hkbGetWorldFromModelModifier* self, hkbGetWorldFromModelModifierInternalState* internal) {
    internal->translationOut = self->translationOut;
    internal->rotationOut = self->rotationOut;
}
