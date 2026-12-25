// name: GMatrix2D::Append  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696; declared GMatrix2D & GMatrix2D::Append(GMatrix2D const &))
// Lets another transformation follow this one.
#include "types/GMatrix2D.h"

extern "C" GMatrix2D* sub_140d034f0(GMatrix2D* self, const float (*next)[3]) {
    // Everything of this matrix is read first, so `next` may be the same matrix.
    float(*m)[3] = self->M_;
    const float x0 = m[0][0], y0 = m[1][0];
    const float x1 = m[0][1], y1 = m[1][1];
    const float x2 = m[0][2], y2 = m[1][2];
    m[0][0] = y0 * next[0][1] + x0 * next[0][0];
    m[1][0] = y0 * next[1][1] + x0 * next[1][0];
    m[0][1] = y1 * next[0][1] + x1 * next[0][0];
    m[1][1] = y1 * next[1][1] + x1 * next[1][0];
    m[0][2] = y2 * next[0][1] + x2 * next[0][0] + next[0][2];
    m[1][2] = y2 * next[1][1] + x2 * next[1][0] + next[1][2];
    return self;
}
