#include "types/GCompoundShape.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// name: GStroker::calcMiter  // src: GUESS (confidence: medium) (adds the corner point of a mitre join, or a bevel or arc when it is too long)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e83210: Scaleform stroker corner emitter; builds the offset corner points (intersection, bevel, miter or arc) into the output path.

namespace {
// Struct_PushPt_x48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushPt_x48 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140e83210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e83210_a1 {
    unsigned char _pad_0[0x4];
    float absWidth;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e83210_a1) == 0x8, "Struct_140e83210_a1 layout");
}
extern "C" void GArrayPagedBase_allocatePage_2bf20(void* vec, unsigned long long idx);  // 140e2bf20
extern "C" double crt_sqrt(double x);  // 1415a9a9e: sqrt
extern "C" void GStroker_calcArc(void* arcSpec, void* pointBuffer, float cx, float cy, float dx1, float dy1, float dx2, float dy2);  // 140e827a0

namespace {
inline void PushPt(char* out, float x, float y) {
    unsigned long long n = *(unsigned long long*)&((GCompoundShape*)out)->Vertices;
    unsigned long long page = n >> 8;
    if (page >= *(unsigned long long*)&((GCompoundShape*)out)->Vertices_NumPages) {
        GArrayPagedBase_allocatePage_2bf20((char*)&((GCompoundShape*)out)->Vertices, page);
        n = *(unsigned long long*)&((GCompoundShape*)out)->Vertices;
    }
    float* p = (float*)(*(char***)&((GCompoundShape*)out)->Vertices_Pages)[page] + (unsigned char)n * 2;
    p[0] = x;
    p[1] = y;
    ++*(unsigned long long*)&((GCompoundShape*)out)->Vertices;
    ++*(unsigned*)&((Struct_PushPt_x48*)(*(char**)&((GCompoundShape*)out)->CurrPath))->unk08;
}
}

extern "C" void sub_140e83210(Struct_140e83210_a1* self, char* dstShape /* src: GUESS (medium) */, const float* previousVertex /* src: GUESS (medium) */, const float* joinVertex /* src: GUESS (medium) */, const float* nextVertex /* src: GUESS (medium) */,
                              float firstOffsetX /* src: GUESS (medium) */, float firstOffsetY /* src: GUESS (medium) */, float secondOffsetX /* src: GUESS (medium) */, float secondOffsetY /* src: GUESS (medium) */, int lineJoin /* src: GUESS (medium) */, float miterLimit /* src: GUESS (medium) */, float epsilon /* src: GUESS (medium) */, float dbevel /* src: GUESS (medium) */) {
    float joinDistance = 1.0f;
    bool needsFallback = true;
    bool isParallel = true;
    float firstStartY = previousVertex[1] + firstOffsetY;
    float firstEndX = joinVertex[0] + firstOffsetX;
    float firstEndY = joinVertex[1] + firstOffsetY;
    float firstStartX = previousVertex[0] + firstOffsetX;
    float secondEndY = nextVertex[1] + secondOffsetY;
    float distanceLimit = miterLimit * self->absWidth;
    float secondStartX = joinVertex[0] + secondOffsetX;
    float secondEndX = nextVertex[0] + secondOffsetX;
    float secondStartY = joinVertex[1] + secondOffsetY;
    float secondDeltaY = secondEndY - secondStartY;
    float denominator = (secondDeltaY * (firstEndX - firstStartX)) - ((secondEndX - secondStartX) * (firstEndY - firstStartY));
    double av = denominator;
    if (av < 0) av = -av;
    float intersectionX, intersectionY;
    if ((double)epsilon > av) {
        intersectionX = (((firstStartX * 0.25f) + (firstEndX * 0.25f)) + (secondStartX * 0.25f)) + (secondEndX * 0.25f);
        intersectionY = (((firstStartY * 0.25f) + (firstEndY * 0.25f)) + (secondStartY * 0.25f)) + (secondEndY * 0.25f);
        bool s1 = (((previousVertex[0] - firstEndX) * firstOffsetY) - ((previousVertex[1] - firstEndY) * firstOffsetX)) < 0.0f;
        bool s2 = (((nextVertex[0] - firstEndX) * firstOffsetY) - ((nextVertex[1] - firstEndY) * firstOffsetX)) < 0.0f;
        if (s1 != s2) {
            PushPt(dstShape, firstEndX, firstEndY);
            return;
        }
    } else {
        float lineParameter = (((firstStartY - secondStartY) * (secondEndX - secondStartX)) - ((firstStartX - secondStartX) * secondDeltaY)) / denominator;
        intersectionX = ((firstEndX - firstStartX) * lineParameter) + firstStartX;
        intersectionY = ((firstEndY - firstStartY) * lineParameter) + firstStartY;
        float dx = intersectionY - joinVertex[1];
        float dy = intersectionX - joinVertex[0];
        joinDistance = crt_sqrt((dx * dx) + (dy * dy));
        if (distanceLimit >= joinDistance) {
            PushPt(dstShape, intersectionX, intersectionY);
            needsFallback = false;
        }
        isParallel = false;
        if (!needsFallback) return;
    }
    if (lineJoin == 1) {
        PushPt(dstShape, firstOffsetX + joinVertex[0], firstOffsetY + joinVertex[1]);
        PushPt(dstShape, secondOffsetX + joinVertex[0], secondOffsetY + joinVertex[1]);
        return;
    }
    if (lineJoin == 2) {
        GStroker_calcArc(self, dstShape, joinVertex[0], joinVertex[1], firstOffsetX, firstOffsetY, secondOffsetX, secondOffsetY);
        return;
    }
    float vertexX = joinVertex[0];
    float limitStartY = joinVertex[1] + firstOffsetY;
    float limitStartX = firstOffsetX + joinVertex[0];
    float savedMiterLimit = miterLimit;
    if (!isParallel) {
        float limitEndY = joinVertex[1] + secondOffsetY;
        float limitEndX = vertexX + secondOffsetX;
        float limitFraction = (distanceLimit - dbevel) / (joinDistance - dbevel);
        PushPt(dstShape, ((intersectionX - limitStartX) * limitFraction) + limitStartX, ((intersectionY - limitStartY) * limitFraction) + limitStartY);
        PushPt(dstShape, ((intersectionX - limitEndX) * limitFraction) + limitEndX, ((intersectionY - limitEndY) * limitFraction) + limitEndY);
        return;
    }
    float firstLimitX = limitStartX - (firstOffsetY * savedMiterLimit);
    float firstLimitY = (firstOffsetX * savedMiterLimit) + limitStartY;
    PushPt(dstShape, firstLimitX, firstLimitY);
    float lastOffsetX = secondOffsetX + joinVertex[0];
    float lastOffsetY = secondOffsetY + joinVertex[1];
    PushPt(dstShape, lastOffsetX + (secondOffsetY * savedMiterLimit), lastOffsetY - (secondOffsetX * savedMiterLimit));
}
