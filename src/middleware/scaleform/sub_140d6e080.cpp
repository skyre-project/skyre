// name: GRenderer::Adjust3DMatrixForRT  // src: GUESS (confidence: medium) (changes the 3D matrix for a render target of another size, by the inverse view and projection matrices)
// sub_140d6e080: viewport matrix transform calculation
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void* GMatrix3D_MatrixInverse(void* self, const void* a2, const void* a3);  // 140d01410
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

extern "C" void sub_140d6e080(void* a1, Mat4* product /* src: GUESS (medium) */, const float* a3, const float* a4, const float* a5) {
    Mat4 m1;
    Mat4 m2;

    float v9 = -(a4[5] - 1.0f) / a4[4];
    float v10 = (a4[2] + 1.0f) / a4[0];
    float ang = atanf(1.0f / a3[0]);
    float fov = (double)(ang + ang) * 180.0 / 3.141592653589793;

    RectF r;
    r.x0 = v10;
    r.y0 = v9;
    r.x1 = (2.0f / a4[0]) + v10;
    r.y1 = v9 - (2.0f / a4[4]);

    using VFunc = void (*)(void*, const RectF*, Mat4*, Mat4*, float, bool);
    (*(VFunc*)(*(char**)a1 + 0xC0))(a1, &r, &m1, &m2, fov, false);

    GMatrix3D_MatrixInverse(&m2, &m2, &m2);
    Mat4 tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m2);

    GMatrix3D_MatrixInverse(&m1, &m1, &m1);
    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m1);

    float x0_2 = -((a5[2] + 1.0f) / a5[0]);
    float y0_2 = -((a5[5] - 1.0f) / a5[4]);
    r.x0 = x0_2;
    r.y0 = y0_2;
    r.x1 = (2.0f / a5[0]) + x0_2;
    r.y1 = y0_2 - (2.0f / a5[4]);

    (*(VFunc*)(*(char**)a1 + 0xC0))(a1, &r, &m1, &m2, fov, false);

    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m1);

    tmp = *product;
    MultiplyMatrix4x4(product, &tmp, &m2);
}
