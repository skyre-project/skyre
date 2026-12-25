// name: TransformCullingPlanes  // src: GUESS (confidence: medium) (builds view matrix with camera offset, inverts view*proj, transforms each enabled frustum plane by i)
// sub_141516c40: transforms active frustum culling planes by the inverse-transpose of a camera-offset matrix product
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;

extern "C" char* NiPlane_ctor_f7470(void* a, const NiPoint3* b, float c);  // 140ef7470
extern "C" void* D3DXMatrixInverse(void* pOut, float* pDeterminant, const void* pM);  // 1415a9c72
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" void* D3DXMatrixMultiply(void* pOut, const void* pM1, const void* pM2);  // 1415a9c7e
extern "C" void* D3DXPlaneNormalize(void* pOut, const void* pP);  // 1415a9c84
extern "C" void* D3DXPlaneTransform(void* pOut, const void* pP, const void* pM);  // 1415a9c8a

extern "C" float DAT_1420cff5c[2];
extern "C" float DAT_1420cff64;

namespace {

struct Mat4 {
    float m[4][4];
};

struct Plane4 {
    float a;
    float b;
    float c;
    float d;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct CullingPlanes {
    Plane4 planes[6];
    uint32_t mask;
};

}  // namespace

extern "C" void sub_141516c40(const Mat4* matA, const Mat4* matB, CullingPlanes* frustum) {
    Mat4 view = *matA;
    float cx = g_BSGraphics_UpdateCameraState_float[0];
    float cy = g_BSGraphics_UpdateCameraState_float[1];
    float cz = g_BSGraphics_UpdateCameraState_float_3;

    view.m[3][0] = -(cx * view.m[0][0] + cy * view.m[1][0] + cz * view.m[2][0]);
    view.m[3][1] = -(cx * view.m[0][1] + cy * view.m[1][1] + cz * view.m[2][1]);
    view.m[3][2] = -(cx * view.m[0][2] + cy * view.m[1][2] + cz * view.m[2][2]);

    Mat4 proj = *matB;
    Mat4 combined;
    Mat4 inv;

    D3DXMatrixMultiply(&combined, &view, &proj);
    D3DXMatrixInverse(&inv, nullptr, &combined);
    D3DXMatrixTranspose_a9c78(&combined, &inv);

    uint32_t bit = 1;
    for (int i = 0; i < 6; ++i) {
        if ((frustum->mask & bit) != 0) {
            Plane4 src;
            src.a = frustum->planes[i].a;
            src.b = frustum->planes[i].b;
            src.c = frustum->planes[i].c;
            src.d = -frustum->planes[i].d;
            D3DXPlaneNormalize(&src, &src);

            Plane4 dst;
            D3DXPlaneTransform(&dst, &src, &combined);
            D3DXPlaneNormalize(&dst, &dst);

            Vec3 n;
            n.x = dst.a;
            n.y = dst.b;
            n.z = dst.c;

            Plane4 tmp;
            Plane4* res = (Plane4*)NiPlane_ctor_f7470(&tmp, (const NiPoint3*)&n, dst.d);
            frustum->planes[i] = *res;
        }
        bit = _rotl(bit, 1);
    }
}
