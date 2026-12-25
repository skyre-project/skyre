// name: hkSimpleLocalFrame::setLocalTransform  // src: LE_MAP (?setLocalTransform@hkSimpleLocalFrame@@ in matching code, , matched by vtable slot 0x4 of hkSimpleLocalFrame)
// sub_140ab53d0: sets the frame's transform (relative to its parent frame).
// Virtual (slot 4 of hkSimpleLocalFrame, vtable 1419bec80); used for skeleton / animation local frames (named
// attachment frames stored in .hkx files); vanilla Skyrim skeletons carry none as far as we know, so it is rarely reached.
#include "types/hkSimpleLocalFrame.h"

extern "C" void sub_140ab53d0(hkSimpleLocalFrame* self, const clib::hkTransformf* transform) {
    self->transform = *transform;
}
