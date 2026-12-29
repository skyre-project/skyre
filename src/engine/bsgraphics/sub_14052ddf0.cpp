// name: ComputeWaterReflectionEdgePoints  // src: GUESS (confidence: medium) (projects water-height point via camera, applies camera roll, writes left/right screen-edge points to)
// sub_14052ddf0 -- water: the two screen-edge points of the water plane for the reflection pass (called from
// sub_1405299b0). With the scene camera (DAT_143230740: +0x128 the NiCamera, +0x118/+0x122 the first camera node)
// it projects the camera-view point at the water height a1+0xc0 (sub_140ef0fb0), takes the camera roll
// (sub_140edf800 on the node's +0x7c rotation), builds the frustum's projection rows (left/right/top/bottom +0x150..,
// near/far +0x160/+0x164) rotated by the roll, and writes the left and right edge points to DAT_1434363c0 /
// DAT_1434363d0 (swapped for a negative roll) with their {+-1, -1, 1} signs at DAT_1434363e0 / DAT_1434363f0, then
// refreshes the renderer state (sub_141546e80). The SSE sequence follows retail instruction by instruction (the
// lane shuffles of the 4x4 product decide which value lands where).
// Written 2026-11-12 from the retail binary (was a PHASE1 stub).
#include "types/SceneGraph.h"
#include "types/TESWaterSystem.h"
#include "types/NiCamera.h"
#include "types/BSSceneGraph.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/ImageSpaceManager.h"

namespace {
// Struct_14052ddf0_rbp_m70: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14052ddf0_rbp_m70 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}
struct SceneGraph;

extern "C" SceneGraph* DAT_143230740;
extern "C" char DAT_1433d40a0[];
extern "C" char DAT_1434363c0[];
extern "C" char DAT_1434363c4[];
extern "C" char DAT_1434363c8[];
extern "C" char DAT_1434363d0[];
extern "C" char DAT_1434363d4[];
extern "C" char DAT_1434363d8[];
extern "C" char DAT_1434363e0[];
extern "C" char DAT_1434363e4[];
extern "C" char DAT_1434363e8[];
extern "C" char DAT_1434363f0[];
extern "C" char DAT_1434363f4[];
extern "C" char DAT_1434363f8[];
extern "C" char DAT_141865ba0[];  // {0, 0, 1, 0}

extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* m, void* a, void* b, void* c);  // 140edf800
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf
extern "C" unsigned int UnderwaterScreenSplitter_Render(void* self, unsigned int a2, unsigned int a3);  // 141546e80

namespace {
__forceinline __m128 L(const char* p) { return _mm_load_ss((const float*)p); }
__forceinline __m128 Lf(float f) { return _mm_set_ss(f); }
__forceinline void S(char* p, __m128 v) { _mm_store_ss((float*)p, v); }
__forceinline void Su(char* p, unsigned u) { *(unsigned*)p = u; }
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14052ddf0(TESWaterSystem* waterPlane /* src: GUESS (medium) */) {
    SceneGraph* scene = Main_spWorldRoot;
    char* node = scene->children.freeIdx ? *(char**)scene->children.data : 0;
    NiCamera* cam = (NiCamera*)(*(char**)&scene->camera);

    alignas(16) char rbp_m70[0x30] = {};  // retail rbp-0x70 .. rbp-0x41 (lanes not written by retail stay 0 here)
    alignas(16) float outR[4];  // rsp+0x70
    alignas(16) float outL[4];  // rbp-0x80
    float spill60, spill50, spillA0, angle, rollIn[2];
    float pt[3];
    float scr[3];

    unsigned one = 0x3f800000u, sign = 0x80000000u, two = 0x40000000u, half = 0x3f000000u, m1 = 0xbf800000u;
    unsigned eps = 0x3727c5acu;
    __m128 SIGN = _mm_set_ss(*(float*)&sign);

    __m128 unit = _mm_set_ss(*(float*)&one);
    __m128 reciprocal = unit, x4 = unit;
    __m128 farPlane = L((char*)&cam->viewFrustum.fFar), x2 = L((char*)&cam->viewFrustum.fRight), x0 = farPlane;
    __m128 leftPlane = L((char*)&cam->viewFrustum), x15 = L((char*)&cam->viewFrustum.fNear), x3 = L((char*)&cam->viewFrustum.fTop);
    x0 = _mm_sub_ss(x0, x15);
    __m128 bottomPlane = L((char*)&cam->viewFrustum.fBottom), x12 = L((char*)&cam->world.rotate.entry[2][1]), x8 = L((char*)&cam->world), x10 = L((char*)&cam->world.rotate.entry[1][0]);
    __m128 rotateZFirst = L((char*)&cam->world.rotate.entry[2][0]), x9 = L((char*)&cam->world.rotate.entry[0][1]), x11 = L((char*)&cam->world.rotate.entry[1][1]);
    x4 = _mm_div_ss(x4, x0);
    x0 = x2;
    x15 = _mm_mul_ss(x15, farPlane);
    x0 = _mm_sub_ss(x0, leftPlane);
    leftPlane = _mm_add_ss(leftPlane, x2);
    x2 = SIGN;
    x15 = _mm_mul_ss(x15, x4);
    reciprocal = _mm_div_ss(reciprocal, x0);
    x15 = _mm_xor_ps(x15, x2);
    leftPlane = _mm_mul_ss(leftPlane, reciprocal);
    x0 = reciprocal;
    x0 = _mm_add_ss(x0, reciprocal);
    reciprocal = unit;
    leftPlane = _mm_xor_ps(leftPlane, x2);
    _mm_store_ss(&spill60, leftPlane);
    leftPlane = farPlane;
    leftPlane = _mm_mul_ss(leftPlane, x4);
    _mm_store_ss(&spill50, x0);
    x0 = x3;
    x0 = _mm_sub_ss(x0, bottomPlane);
    bottomPlane = _mm_add_ss(bottomPlane, x3);
    x3 = L((char*)&waterPlane->underwaterHeight);
    reciprocal = _mm_div_ss(reciprocal, x0);
    bottomPlane = _mm_mul_ss(bottomPlane, reciprocal);
    unit = reciprocal;
    unit = _mm_add_ss(unit, reciprocal);
    bottomPlane = _mm_xor_ps(bottomPlane, x2);
    x2 = L((char*)&cam->world.translate);
    __m128 x4b = L((char*)&cam->world.translate.y);
    x0 = L((char*)&cam->world.translate.z);
    farPlane = L((char*)&cam->viewFrustum.fNear);
    _mm_store_ss(&spillA0, bottomPlane);
    reciprocal = farPlane;
    bottomPlane = farPlane;
    reciprocal = _mm_mul_ss(reciprocal, x8);
    bottomPlane = _mm_mul_ss(bottomPlane, rotateZFirst);
    farPlane = _mm_mul_ss(farPlane, x10);
    reciprocal = _mm_add_ss(reciprocal, x2);
    bottomPlane = _mm_add_ss(bottomPlane, x0);
    farPlane = _mm_add_ss(farPlane, x4b);
    x3 = _mm_sub_ss(x3, bottomPlane);
    x3 = _mm_div_ss(x3, x12);
    x0 = x3;
    x12 = _mm_mul_ss(x12, x3);
    x0 = _mm_mul_ss(x0, x9);
    x12 = _mm_add_ss(x12, bottomPlane);
    reciprocal = _mm_add_ss(reciprocal, x0);
    x0 = x3;
    x0 = _mm_mul_ss(x0, x11);
    _mm_store_ss(&pt[2], x12);
    farPlane = _mm_add_ss(farPlane, x0);
    _mm_store_ss(&pt[0], reciprocal);
    _mm_store_ss(&pt[1], farPlane);
    scr[0] = 0.0f;
    scr[1] = 0.0f;
    scr[2] = 0.0f;
    cam->WorldPtToScreenPtNoClip(pt, &scr[0], &scr[1], &scr[2], *(float*)&eps);

    x11 = Lf(scr[1]);
    x11 = _mm_mul_ss(x11, _mm_set_ss(*(float*)&two));
    x12 = _mm_set_ss(*(float*)&one);
    rotateZFirst = L((char*)&cam->viewFrustum);
    x8 = L((char*)&cam->viewFrustum.fRight);
    x11 = _mm_sub_ss(x11, x12);
    x11 = _mm_mul_ss(x11, L((char*)&cam->viewFrustum.fTop));
    NiMatrix3_ToEulerAnglesZXY(node + 0x7c, rollIn, rollIn, &angle);
    x10 = Lf(angle);
    bottomPlane = rotateZFirst;
    bottomPlane = _mm_add_ss(bottomPlane, x8);
    bottomPlane = _mm_mul_ss(bottomPlane, _mm_set_ss(*(float*)&half));
    x9 = Lf(crt_cosf(_mm_cvtss_f32(x10)));
    x0 = Lf(crt_sinf(_mm_cvtss_f32(x10)));
    x2 = L((char*)&cam->viewFrustum.fRight);
    rotateZFirst = _mm_sub_ss(rotateZFirst, bottomPlane);
    reciprocal = L((char*)&cam->viewFrustum);
    x8 = _mm_sub_ss(x8, bottomPlane);
    farPlane = x0;
    x3 = x11;
    x4 = x9;
    x10 = rotateZFirst;
    rotateZFirst = _mm_mul_ss(rotateZFirst, farPlane);
    x0 = _mm_mul_ss(x0, x8);
    x3 = _mm_sub_ss(x3, rotateZFirst);
    x10 = _mm_mul_ss(x10, x9);
    x11 = _mm_sub_ss(x11, x0);
    x4 = _mm_mul_ss(x4, x8);
    x10 = _mm_add_ss(x10, bottomPlane);
    x4 = _mm_add_ss(x4, bottomPlane);
    reciprocal = _mm_sub_ss(reciprocal, x10);
    x2 = _mm_sub_ss(x2, x4);
    reciprocal = _mm_div_ss(reciprocal, x9);
    x2 = _mm_div_ss(x2, x9);
    x0 = reciprocal;
    reciprocal = _mm_mul_ss(reciprocal, farPlane);
    x0 = _mm_mul_ss(x0, x9);
    x3 = _mm_sub_ss(x3, reciprocal);
    x10 = _mm_add_ss(x10, x0);
    x0 = x2;
    x2 = _mm_mul_ss(x2, farPlane);
    farPlane = _mm_load_ps((const float*)&((Struct_14052ddf0_rbp_m70*)rbp_m70)->unk20[0]);  // rbp-0x50
    x0 = _mm_mul_ss(x0, x9);
    x9 = _mm_setzero_ps();
    x11 = _mm_sub_ss(x11, x2);
    farPlane = _mm_shuffle_ps(farPlane, farPlane, 0xd2);
    x2 = x3;
    farPlane = _mm_move_ss(farPlane, leftPlane);
    x4 = _mm_add_ss(x4, x0);
    x2 = _mm_unpacklo_ps(x2, x12);
    x0 = _mm_setzero_ps();
    farPlane = _mm_shuffle_ps(farPlane, farPlane, 0x27);
    x3 = x10;
    farPlane = _mm_move_ss(farPlane, x15);
    x3 = _mm_unpacklo_ps(x3, x0);
    x3 = _mm_unpacklo_ps(x3, x2);
    x2 = x11;
    bottomPlane = x4;
    x2 = _mm_unpacklo_ps(x2, x12);
    bottomPlane = _mm_unpacklo_ps(bottomPlane, x0);
    rotateZFirst = x3;
    rotateZFirst = _mm_shuffle_ps(rotateZFirst, x3, 0xff);
    x0 = x3;
    __m128 Z = _mm_loadu_ps((const float*)kVec4_0_0_1_0);
    rotateZFirst = _mm_mul_ps(rotateZFirst, Z);
    x0 = _mm_shuffle_ps(x0, x3, 0xaa);
    bottomPlane = _mm_unpacklo_ps(bottomPlane, x2);
    x4 = _mm_load_ps((const float*)&((Struct_14052ddf0_rbp_m70*)rbp_m70)->unk10[0]);  // rbp-0x60
    x2 = _mm_load_ps((const float*)(rbp_m70 + 0x00));  // rbp-0x70
    reciprocal = x3;
    x4 = _mm_shuffle_ps(x4, x4, 0xe1);
    reciprocal = _mm_shuffle_ps(reciprocal, x3, 0x55);
    x4 = _mm_move_ss(x4, unit);
    x3 = _mm_shuffle_ps(x3, x3, 0x00);
    farPlane = _mm_shuffle_ps(farPlane, farPlane, 0x39);
    x0 = _mm_mul_ps(x0, farPlane);
    x4 = _mm_shuffle_ps(x4, x4, 0xc6);
    rotateZFirst = _mm_add_ps(rotateZFirst, x0);
    x0 = Lf(spillA0);
    x4 = _mm_move_ss(x4, x0);
    x0 = Lf(spill50);
    x2 = _mm_move_ss(x2, x0);
    x4 = _mm_shuffle_ps(x4, x4, 0xc9);
    x0 = Lf(spill60);
    reciprocal = _mm_mul_ps(reciprocal, x4);
    x2 = _mm_shuffle_ps(x2, x2, 0xd2);
    x2 = _mm_move_ss(x2, x0);
    x0 = bottomPlane;
    x0 = _mm_shuffle_ps(x0, bottomPlane, 0xaa);
    x0 = _mm_mul_ps(x0, farPlane);
    x2 = _mm_shuffle_ps(x2, x2, 0xc9);
    x3 = _mm_mul_ps(x3, x2);
    reciprocal = _mm_add_ps(reciprocal, x3);
    x3 = bottomPlane;
    x3 = _mm_shuffle_ps(x3, bottomPlane, 0xff);
    x3 = _mm_mul_ps(x3, Z);
    rotateZFirst = _mm_add_ps(rotateZFirst, reciprocal);
    reciprocal = bottomPlane;
    reciprocal = _mm_shuffle_ps(reciprocal, bottomPlane, 0x55);
    x3 = _mm_add_ps(x3, x0);
    reciprocal = _mm_mul_ps(reciprocal, x4);
    bottomPlane = _mm_shuffle_ps(bottomPlane, bottomPlane, 0x00);
    _mm_store_ss(&outL[0], rotateZFirst);
    _mm_store_ss(&outL[1], _mm_shuffle_ps(rotateZFirst, rotateZFirst, 0x55));
    bottomPlane = _mm_mul_ps(bottomPlane, x2);
    reciprocal = _mm_add_ps(reciprocal, bottomPlane);
    x3 = _mm_add_ps(x3, reciprocal);
    _mm_store_ss(&outL[2], _mm_shuffle_ps(rotateZFirst, rotateZFirst, 0xaa));
    _mm_store_ss(&outR[0], x3);
    _mm_store_ss(&outR[2], _mm_shuffle_ps(x3, x3, 0xaa));
    _mm_store_ss(&outR[1], _mm_shuffle_ps(x3, x3, 0x55));

    bool rollNegative = angle < 0.0f || angle != angle;  // src: GUESS (high) -- retail comiss; cmovc / jc (NaN takes the "below" path)
    const float* leftEdge = rollNegative ? outR : outL;  // src: GUESS (medium) -- edge written to DAT_1434363c0
    *(float*)g_ComputeWaterReflectionEdgePoints_float = leftEdge[0];
    *(float*)g_ComputeWaterReflectionEdgePoints_float_3 = leftEdge[2];
    *(float*)g_ComputeWaterReflectionEdgePoints_float_2 = leftEdge[1];
    const float* rightEdge = rollNegative ? outL : outR;  // src: GUESS (medium) -- edge written to DAT_1434363d0
    *(float*)g_ComputeWaterReflectionEdgePoints_float_4 = rightEdge[0];
    *(float*)g_ComputeWaterReflectionEdgePoints_float_5 = rightEdge[1];
    *(float*)g_ComputeWaterReflectionEdgePoints_float_6 = rightEdge[2];
    Su(g_ComputeWaterReflectionEdgePoints_float_7, rollNegative ? one : m1);
    Su(g_ComputeWaterReflectionEdgePoints_float_8, m1);
    Su(g_ComputeWaterReflectionEdgePoints_float_9, one);
    Su(g_ComputeWaterReflectionEdgePoints_float_10, rollNegative ? m1 : one);
    Su(g_ComputeWaterReflectionEdgePoints_float_11, m1);
    Su(g_ComputeWaterReflectionEdgePoints_float_12, one);
    UnderwaterScreenSplitter_Render(*(void**)&((ImageSpaceManager*)(*(char**)ImageSpaceManager_pInstance))->BSImagespaceShaderISUnderwaterMask, 0, 0);
}
