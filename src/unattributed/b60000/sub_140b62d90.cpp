// name: hkpHingeConstraintData::setInBodySpace  // src: HAVOK_SDK (declared in hkpHingeConstraintData.h; sub_140b63c10 calls it for the type hinge)
// Sets the pivots and the axis the bodies turn around, each in the space of its body.
#include "havok_constraint_frames.h"

using namespace havok;

extern "C" void sub_140b62d90(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB) {
    self->a.pivot = *pivotA;
    self->b.pivot = *pivotB;
    const __m128 a = Normalized3(*axisA);
    SetAxes(self->a, a, Perpendicular(a));
    const __m128 b = Normalized3(*axisB);
    SetAxes(self->b, b, Perpendicular(b));
}
