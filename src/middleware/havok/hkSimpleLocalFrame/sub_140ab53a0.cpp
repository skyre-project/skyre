// name: hkSimpleLocalFrame::getLocalTransform  // src: LE_MAP (?getLocalTransform@hkSimpleLocalFrame@@ in matching code, , matched by vtable slot 0x3 of hkSimpleLocalFrame)
// sub_140ab53a0: copies the frame's transform (relative to its parent frame) out.
// Virtual (slot 3 of hkSimpleLocalFrame, vtable 1419bec80); used for skeleton / animation local frames (named
// attachment frames stored in .hkx files); vanilla Skyrim skeletons carry none as far as we know, so it is rarely reached.
#include "types/hkSimpleLocalFrame.h"

extern "C" void sub_140ab53a0(const hkSimpleLocalFrame* self, clib::hkTransformf* transform) {
    *transform = self->transform;
}
