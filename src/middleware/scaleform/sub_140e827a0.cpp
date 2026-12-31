// name: GStroker::calcArc  // src: GUESS (confidence: medium) (adds the points of an arc between two offsets round a corner)
// sub_140e827a0: tessellates an arc and appends 2D points to a paged vertex container
#include <math.h>
#include "gfx_compound_shape.h"
#include "types/GStroker.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting


extern "C" void sub_140e827a0(
    const GStroker* self,
    GCompoundShape* shape,
    float cx,
    float cy,
    float dx1,
    float dy1,
    float dx2,
    float dy2) {
    float ang1 = atan2(dy1, dx1);
    float ang2 = atan2(dy2, dx2);
    float r = self->WidthAbs;
    float halfStep = acos(r / (shape->CurveTolerance * 0.25f + r));
    float maxStep = halfStep + halfStep;

    gfx::AddShapePoint(shape, cx + dx1, cy + dy1);

    if (ang1 > ang2) {
        ang2 += 6.2831855f;
    }

    float span = ang2 - ang1;
    int steps = span / maxStep;
    float step = span / (float)(steps + 1);
    float cur = ang1 + step;

    for (int i = 0; i < steps; ++i) {
        double dcur = cur;
        float c = cos(dcur);
        float px = c * self->WidthAbs + cx;
        float s = sin(dcur);
        float py = s * self->WidthAbs + cy;
        gfx::AddShapePoint(shape, px, py);
        cur += step;
    }

    gfx::AddShapePoint(shape, cx + dx2, cy + dy2);
}
