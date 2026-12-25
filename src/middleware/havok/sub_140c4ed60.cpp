// name: hkaSplineCompressedAnimation::writeKnots  // src: GUESS (confidence: high) (the library declares it; n, p and n + p + 2 knots as frame numbers)
// Writes the knots of a spline: its last control point, its degree, and every knot as the number of the nearest frame.
#include <intrin.h>
#include "havok_object.h"
#include "havok_spline_data.h"

extern "C" void hkaSplineCompressedAnimation_write16(unsigned short value, clib::hkArrayOf<uint8_t>* data);  // 140c4eba0: write16
extern "C" void hkaSplineCompressedAnimation_write8(uint8_t value, clib::hkArrayOf<uint8_t>* data);  // 140c4eb50: write8

extern "C" void sub_140c4ed60(hkaSplineCompressedAnimation* self, int lastPoint, int degree, const clib::hkArrayOf<float>* knots) {
    hkaSplineCompressedAnimation_write16((unsigned short)lastPoint, &self->data);
    hkaSplineCompressedAnimation_write8((uint8_t)degree, &self->data);
    const int lastKnot = lastPoint + degree + 1;
    for (int i = 0; i <= lastKnot; ++i) {
        const int frame = (int)(knots->items[i] / self->duration * (float)(self->numFrames - 1) + 0.5f);
        havok::PushBack(self->data, (uint8_t)frame);
    }
}
