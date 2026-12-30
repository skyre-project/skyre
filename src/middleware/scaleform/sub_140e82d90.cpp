// name: GStroker::calcJoin  // src: GUESS (confidence: medium) (works out the offsets at a corner and adds a mitre, a round or a plain join)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e82d90: Scaleform stroker; computes the offset vectors for one corner and emits the join (miter cut, arc, or plain bevel).
#include "types/GCompoundShape.h"
#include "types/GCompoundShape__SPath.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e82d90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82d90_a1 {
    unsigned char _pad_0[0x4];
    float halfWidth;                        // 04  src: GUESS (medium)
    int joinStyle;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    float miterLimit;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82d90_a1) == 0x18, "Struct_140e82d90_a1 layout");
}
extern "C" void GArrayPagedBase_allocatePage_2bf20(void* vec, unsigned long long idx);  // 140e2bf20
extern "C" double crt_sqrt(double x);  // 1415a9a9e: sqrt
extern "C" void GStroker_calcArc(void* arcSpec, void* pointBuffer, float cx, float cy, float dx1, float dy1, float dx2, float dy2);  // 140e827a0
extern "C" long long GStroker_calcMiter(void* a1, void* a2, const float* a3, const float* a4, const float* a5,
                                        float f6, float f7, float f8, float f9, int mode, float f11, float f12, float f13);

namespace {
inline char* PushPt(char* out, float x, float y) {
    unsigned long long n = ((GCompoundShape*)out)->Vertices;
    unsigned long long page = n >> 8;
    if (page >= ((GCompoundShape*)out)->Vertices_NumPages) {
        GArrayPagedBase_allocatePage_2bf20((char*)&((GCompoundShape*)out)->Vertices, page);
        n = ((GCompoundShape*)out)->Vertices;
    }
    float* p = (float*)((char**)((GCompoundShape*)out)->Vertices_Pages)[page] + (unsigned char)n * 2;
    p[0] = x;
    p[1] = y;
    ++((GCompoundShape*)out)->Vertices;
    char* r = (char*)((GCompoundShape*)out)->CurrPath;
    ++*(unsigned*)&((GCompoundShape__SPath*)r)->NumVertices;
    return r;
}
}

extern "C" long long sub_140e82d90(Struct_140e82d90_a1* self, GCompoundShape* dstShape /* src: GUESS (medium) */, const float* previousVertex /* src: GUESS (medium) */, const float* joinVertex /* src: GUESS (medium) */, const float* nextVertex /* src: GUESS (medium) */, float len1 /* src: GUESS (medium) */, float len2 /* src: GUESS (medium) */) {
    float vertexX = joinVertex[0];
    float vertexY = joinVertex[1];
    float nextDeltaY = nextVertex[1] - vertexY;
    float unk04 = self->halfWidth;
    float previousX = previousVertex[0];
    float epsilon = (len1 + len2) * 0.01f;
    float previousDeltaY = vertexY - previousVertex[1];
    float cross = ((nextVertex[0] - joinVertex[0]) * previousDeltaY) - ((joinVertex[0] - previousVertex[0]) * nextDeltaY);
    float firstOffsetX = (previousDeltaY * unk04) / len1;
    float firstOffsetY = ((previousVertex[0] - joinVertex[0]) * unk04) / len1;
    float secondOffsetX = (nextDeltaY * unk04) / len2;
    float secondOffsetY = ((joinVertex[0] - nextVertex[0]) * unk04) / len2;
    if (cross > 0.0f) {
        float mn = len1 < len2 ? len1 : len2;
        return GStroker_calcMiter(self, dstShape, previousVertex, joinVertex, nextVertex, firstOffsetX, firstOffsetY, secondOffsetX, secondOffsetY, 1, mn / unk04, epsilon, 0.0f);
    }
    float hx = (secondOffsetY + firstOffsetY) * 0.5f;
    float hy = (secondOffsetX + firstOffsetX) * 0.5f;
    float dbevel = crt_sqrt((hx * hx) + (hy * hy));
    int mode = self->joinStyle;
    bool cut = (unsigned)(mode - 3) <= 1 && ((*(float*)dstShape * 0.25f) * 0.5f) > (unk04 - dbevel);
    if (!cut) {
        if (mode >= 0) {
            if (mode <= 2)
                return GStroker_calcMiter(self, dstShape, previousVertex, joinVertex, nextVertex, firstOffsetX, firstOffsetY, secondOffsetX, secondOffsetY, mode, self->miterLimit, epsilon, dbevel);
            if (mode == 3) {
                GStroker_calcArc(self, dstShape, vertexX, vertexY, firstOffsetX, firstOffsetY, secondOffsetX, secondOffsetY);
                return 0;
            }
        }
        PushPt((char*)dstShape, vertexX + firstOffsetX, vertexY + firstOffsetY);
        PushPt((char*)dstShape, secondOffsetX + joinVertex[0], secondOffsetY + joinVertex[1]);
        return (long long)dstShape->CurrPath;
    }
    float lineStartX = previousX + firstOffsetX;
    float lineStartY = previousVertex[1] + firstOffsetY;
    float secondStartY = vertexY + secondOffsetY;
    float secondStartX = vertexX + secondOffsetX;
    float firstEndY = vertexY + firstOffsetY;
    float firstEndX = vertexX + firstOffsetX;
    float secondDeltaY = (nextVertex[1] + secondOffsetY) - secondStartY;
    float secondDeltaX = (nextVertex[0] + secondOffsetX) - secondStartX;
    float denominator = (secondDeltaY * (firstEndX - lineStartX)) - (secondDeltaX * (firstEndY - lineStartY));
    double av = denominator;
    if (av < 0) av = -av;
    if ((double)epsilon > av) {
        return (long long)PushPt((char*)dstShape, firstEndX, firstEndY);
    }
    float lineParameter = (((lineStartY - secondStartY) * secondDeltaX) - ((lineStartX - secondStartX) * secondDeltaY)) / denominator;
    return (long long)PushPt((char*)dstShape, ((firstEndX - lineStartX) * lineParameter) + lineStartX, ((firstEndY - lineStartY) * lineParameter) + lineStartY);
}
