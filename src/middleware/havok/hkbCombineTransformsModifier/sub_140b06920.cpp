// name: hkbCombineTransformsModifier::setInternalState  // src: LE_MAP (setInternalState of hkbCombineTransformsModifier, matching code, ; FO4 match agrees)
// sub_140b06920: restores the modifier's output transform (translationOut, rotationOut) from its internal state object.
// Virtual (slot 16 of hkbCombineTransformsModifier, vtable 1419df0a8); Havok Behavior saves / restores node states this way when a behaviour graph
// is saved or its active nodes are synchronised (save games with actors in behaviour graphs using this modifier).
#include "types/hkbCombineTransformsModifier.h"
#include "types/hkbCombineTransformsModifierInternalState.h"

extern "C" void sub_140b06920(hkbCombineTransformsModifier* self, const hkbCombineTransformsModifierInternalState* internal) {
    self->translationOut = internal->translationOut;
    self->rotationOut = internal->rotationOut;
}
