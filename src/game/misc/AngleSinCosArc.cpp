// AngleSinCosArc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AngleSinCosArc.h
#include "types/AngleSinCosArc.h"
#include "types/Struct_1412431f0.h"
extern "C" float atan2f_a996c(float y, float x);

// sub_141244080  name: AngleSinCosArc::GetAngleLength  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AngleSinCosArc::GetAngleLength: the angle between the two directions of an arc by its sine and cosine, from 0 to 2 pi by the direction flag; callers multiply or divide it into steps)
// sub_141244080: angle of a 2x2 (a,b,c,d) pair via atan2f, wrapped to [0,2pi) by flag at +0x10.
float AngleSinCosArc::GetAngleLength() {
    SKD_FN(141244080);
    Struct_1412431f0* self /* src: GUESS (medium) */ = (Struct_1412431f0*)this;
    float angle = atan2f_a996c(  // src: GUESS (low)
        (*(float*)self) * (self->unk0C) - (self->startY) * (self->endX),
        (*(float*)self) * (self->endX) + (self->startY) * (self->unk0C));  // src: GUESS (medium)
    float angleCopy = angle;  // src: GUESS (low)
    // flag at +0x10 selects which wrap convention the caller expects
    if (!self->isClockwise) {
        if (angle < 0.0f)
            return angle + 6.2831855f;
        return angleCopy;  // src: GUESS (low)
    }
    if (angle < 0.0f)
        return -angle;
    return 6.2831855f - angle;
}
