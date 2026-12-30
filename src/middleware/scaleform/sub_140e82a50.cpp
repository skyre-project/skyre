// name: GStroker::calcCap  // src: GUESS (confidence: low) (adds the points of a line end: butt, square or round)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e82a50: Scaleform stroker join; appends the offset vertices for one corner (miter-like or round) to the output path.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_PushPt_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_PushPt_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    char** unk20;  // 20
    unsigned char _pad_28[0x20];
    char* unk48;  // 48
};
}

namespace {
// Struct_PushPt_PushPt: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushPt_PushPt {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140e82a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e82a50_a1 {
    unsigned char _pad_0[0x4];
    float halfWidth;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82a50_a1) == 0x8, "Struct_140e82a50_a1 layout");
}
extern "C" void GArrayPagedBase_allocatePage_2bf20(void* vec, unsigned long long idx);  // 140e2bf20
extern "C" double atan2_a9aa4(double y, double x);  // 1415a9aa4: atan2
extern "C" double acos_a9ada(double x);  // 1415a9ada: acos
extern "C" double crt_cos(double x);  // 1415a9a44: cos
extern "C" double crt_sin(double x);  // 1415a9a4a: sin

namespace {
// Append (x,y) to the paged vertex array at out+8 (page table at out+0x20); bumps the counter at [out+0x48]+8.
inline char* PushPt(char* out, float x, float y) {
    unsigned long long n = ((Struct_PushPt_a0*)out)->unk08;
    unsigned long long page = n >> 8;
    if (page >= ((Struct_PushPt_a0*)out)->unk10) {
        GArrayPagedBase_allocatePage_2bf20((char*)&((Struct_PushPt_a0*)out)->unk08, page);
        n = ((Struct_PushPt_a0*)out)->unk08;
    }
    unsigned slot = (unsigned char)n;
    float* p = (float*)(((Struct_PushPt_a0*)out)->unk20)[page] + slot * 2;
    p[0] = x;
    p[1] = y;
    ++((Struct_PushPt_a0*)out)->unk08;
    char* r = ((Struct_PushPt_a0*)out)->unk48;
    ++*(unsigned*)&((Struct_PushPt_PushPt*)r)->unk08;
    return r;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e82a50(Struct_140e82a50_a1* self, char* dstShape /* src: GUESS (medium) */, const float* firstVertex /* src: GUESS (medium) */, const float* secondVertex /* src: GUESS (medium) */, float length /* src: GUESS (medium) */, int capacity /* src: GUESS (medium) */) {
    float vertexX = firstVertex[0];
    float vertexY = firstVertex[1];
    float squareX = 0.0f;
    float squareY = 0.0f;
    float unk04 = self->halfWidth;
    float offsetX = ((secondVertex[1] - vertexY) / length) * unk04;
    float offsetY = ((vertexX - secondVertex[0]) / length) * unk04;
    float lastX, lastY;
    if (capacity == 2) {
        float startAngle = atan2_a9aa4(-offsetY, -offsetX);
        float angleSweep = (startAngle + 3.1415927f) - startAngle;
        float angleStep = acos_a9ada(unk04 / ((*(float*)dstShape * 0.25f) + unk04));
        float startX = vertexX - offsetX;
        float startY = vertexY - offsetY;
        int n = angleSweep / (angleStep + angleStep);
        float step = angleSweep / (float)(n + 1);
        float ang = startAngle + step;
        PushPt(dstShape, startX, startY);
        if (n > 0) {
            unsigned long long cnt = (unsigned)n;
            do {
                double d = ang;
                float x = (float)crt_cos(d) * self->halfWidth + firstVertex[0];
                float y = (float)crt_sin(d) * self->halfWidth + firstVertex[1];
                PushPt(dstShape, x, y);
                ang = ang + step;
                --cnt;
            } while (cnt);
        }
        lastX = offsetX + firstVertex[0];
        lastY = offsetY + firstVertex[1];
    } else {
        if (capacity == 1) {
            squareX = offsetY;
            squareY = offsetX;
        }
        float startX = (vertexX - offsetX) + squareX;
        float startY = (vertexY - offsetY) - squareY;
        PushPt(dstShape, startX, startY);
        lastX = (offsetX + firstVertex[0]) + squareX;
        lastY = (offsetY + firstVertex[1]) - squareY;
    }
    return (long long)PushPt(dstShape, lastX, lastY);
}
