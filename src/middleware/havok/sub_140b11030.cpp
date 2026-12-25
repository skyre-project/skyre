// name: hkbHandIkControlsModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbHandIkControlsModifier, declared by hkbHandIkControlsModifier (CommonLib))
// Lets go of the handles the hands were to reach.
#include "types/hkbHandIkControlsModifier.h"
#include "types/hkbHandIkControlsModifierHand.h"
#include "types/hkbHandle.h"
#include "havok_object.h"

extern "C" void sub_140b11030(hkbHandIkControlsModifier* self) {
    for (int i = 0; i < self->hands.size; ++i) {
        if (!self->hands.items[i].controlData.targetHandle) continue;
        hkReferencedObject_RemoveReference(self->hands.items[i].controlData.targetHandle);
        self->hands.items[i].controlData.targetHandle = nullptr;
    }
}
