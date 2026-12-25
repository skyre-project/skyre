// name: hkpLimitedHingeConstraintData::setInBodySpace  // src: HAVOK_SDK (declared in hkpLimitedHingeConstraintData.h; sub_140b63c10 calls it for the type limited hinge)
// Sets the pivots, the axis the bodies turn around and where the angle is 0, each in the space of its body.
#include "havok_constraint_frames.h"

using namespace havok;

extern "C" void sub_140b64560(ConstraintFrames* self, const __m128* pivotA, const __m128* pivotB, const __m128* axisA, const __m128* axisB, const __m128* axisAPerp,
                              const __m128* axisBPerp) {
    SetAxes(self->a, Normalized3(*axisA), Normalized3(*axisAPerp));
    self->a.pivot = *pivotA;
    SetAxes(self->b, Normalized3(*axisB), Normalized3(*axisBPerp));
    self->b.pivot = *pivotB;
}
