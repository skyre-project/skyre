// name: hkbCombineTransformsModifier::getInternalState  // src: LE_MAP (getInternalState of hkbCombineTransformsModifier, matching code, ; FO4 match agrees)
// sub_140b06900: copies the modifier's output transform (translationOut, rotationOut) into its internal state object.
// Virtual (slot 14 of hkbCombineTransformsModifier, vtable 1419df0a8); Havok Behavior saves / restores node states this way when a behaviour graph
// is saved or its active nodes are synchronised (save games with actors in behaviour graphs using this modifier).
#include "types/hkbCombineTransformsModifier.h"
#include "types/hkbCombineTransformsModifierInternalState.h"

extern "C" void sub_140b06900(const hkbCombineTransformsModifier* self, hkbCombineTransformsModifierInternalState* internal) {
    internal->translationOut = self->translationOut;
    internal->rotationOut = self->rotationOut;
}
