// name: GStroker::calcCap  // src: GUESS (confidence: low) (adds the points of a line end: butt, square or round)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e82a50: Scaleform stroker join; appends the offset vertices for one corner (miter-like or round) to the output path.

#include "gfx_compound_shape.h"
#include "types/GStroker.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" double atan2_a9aa4(double y, double x);  // 1415a9aa4: atan2
extern "C" double acos_a9ada(double x);  // 1415a9ada: acos
extern "C" double crt_cos(double x);  // 1415a9a44: cos
extern "C" double crt_sin(double x);  // 1415a9a4a: sin

static __forceinline GCompoundShape__SPath* AddPoint(GCompoundShape* shape, float x, float y) {
    gfx::AddShapePoint(shape, x, y);
    return shape->CurrPath;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e82a50(GStroker* self, GCompoundShape* dstShape /* src: GUESS (medium) */, const float* firstVertex /* src: GUESS (medium) */, const float* secondVertex /* src: GUESS (medium) */, float length /* src: GUESS (medium) */, int cap /* src: GUESS (medium) */) {
    float vertexX = firstVertex[0];
    float vertexY = firstVertex[1];
    float squareX = 0.0f;
    float squareY = 0.0f;
    float unk04 = self->WidthAbs;
    float offsetX = ((secondVertex[1] - vertexY) / length) * unk04;
    float offsetY = ((vertexX - secondVertex[0]) / length) * unk04;
    float lastX, lastY;
    if (cap == kRoundCap) {
        float startAngle = atan2_a9aa4(-offsetY, -offsetX);
        float angleSweep = (startAngle + 3.1415927f) - startAngle;
        float angleStep = acos_a9ada(unk04 / ((dstShape->CurveTolerance * 0.25f) + unk04));
        float startX = vertexX - offsetX;
        float startY = vertexY - offsetY;
        int n = angleSweep / (angleStep + angleStep);
        float step = angleSweep / (float)(n + 1);
        float ang = startAngle + step;
        AddPoint(dstShape, startX, startY);
        if (n > 0) {
            unsigned long long cnt = (unsigned)n;
            do {
                double d = ang;
                float x = (float)crt_cos(d) * self->WidthAbs + firstVertex[0];
                float y = (float)crt_sin(d) * self->WidthAbs + firstVertex[1];
                AddPoint(dstShape, x, y);
                ang = ang + step;
                --cnt;
            } while (cnt);
        }
        lastX = offsetX + firstVertex[0];
        lastY = offsetY + firstVertex[1];
    } else {
        if (cap == kSquareCap) {
            squareX = offsetY;
            squareY = offsetX;
        }
        float startX = (vertexX - offsetX) + squareX;
        float startY = (vertexY - offsetY) - squareY;
        AddPoint(dstShape, startX, startY);
        lastX = (offsetX + firstVertex[0]) + squareX;
        lastY = (offsetY + firstVertex[1]) - squareY;
    }
    return (long long)AddPoint(dstShape, lastX, lastY);
}
