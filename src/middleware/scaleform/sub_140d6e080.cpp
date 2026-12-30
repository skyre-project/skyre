// name: GRenderer::Adjust3DMatrixForRT  // src: GUESS (confidence: medium) (changes the 3D matrix for a render target of another size, by the inverse view and projection matrices)
// sub_140d6e080: viewport matrix transform calculation
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void* GMatrix3D_MatrixInverse(void* self, const void* inverseOut, const void* a3);  // 140d01410
extern "C" void* MultiplyMatrix4x4(void* product, const void* a2, const void* a3);  // 140d015b0

namespace {
struct Mat4 {
    float m[16];
    Mat4() { NiMatrix4_SetIdentity((char*)m); }
};

struct RectF {
    float x0, y0, x1, y1;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6e080(void* renderHost /* src: GUESS (medium) */, Mat4* product /* src: GUESS (medium) */, const float* viewMatrix /* src: GUESS (medium) */, const float* projectionA /* src: GUESS (medium) */, const float* projectionB /* src: GUESS (medium) */) {
    Mat4 m1;
    Mat4 m2;

    float rectTop = -(projectionA[5] - 1.0f) / projectionA[4];
    float rectLeft = (projectionA[2] + 1.0f) / projectionA[0];
    float ang = atanf(1.0f / viewMatrix[0]);
    float fov = (double)(ang + ang) * 180.0 / 3.141592653589793;

    RectF r;
    r.x0 = rectLeft;
    r.y0 = rectTop;
    r.x1 = (2.0f / projectionA[0]) + rectLeft;
    r.y1 = rectTop - (2.0f / projectionA[4]);

    using VFunc = void (*)(void*, const RectF*, Mat4*, Mat4*, float, bool);
    (*(VFunc*)(*(char**)renderHost + 0xC0))(renderHost, &r, &m1, &m2, fov, false);

    GMatrix3D_MatrixInverse(&m2, &m2, &m2);
    Mat4 tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m2);

    GMatrix3D_MatrixInverse(&m1, &m1, &m1);
    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m1);

    float x0_2 = -((projectionB[2] + 1.0f) / projectionB[0]);
    float y0_2 = -((projectionB[5] - 1.0f) / projectionB[4]);
    r.x0 = x0_2;
    r.y0 = y0_2;
    r.x1 = (2.0f / projectionB[0]) + x0_2;
    r.y1 = y0_2 - (2.0f / projectionB[4]);

    (*(VFunc*)(*(char**)renderHost + 0xC0))(renderHost, &r, &m1, &m2, fov, false);

    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m1);

    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m2);
}
