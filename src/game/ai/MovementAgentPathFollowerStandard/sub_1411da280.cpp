// name: `anonymous namespace'::FindClosestXYPointFunctor  // src: FO4_PDB (order: between 1411da000 and 1411dae00; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 315, here 320)
// sub_1411da280: build a +/-180*axis box around the point a1, run sub_1411fb880 over it (out point lands in p[]),
// store the distance from p[] to a4 into *a5 and return 1.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSNavmeshMath_ClosestPointBetweenSegments(long long a2, long long a3, float* boxMin, float* boxMax, long long a6, float* a4, char* flag, float* outPt);  // 1411fb880
extern "C" float DAT_141b5bf44;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411da280(float* origin /* src: GUESS (high) */, long long ctxA /* src: GUESS (low) */, long long ctxB /* src: GUESS (low) */, float* target /* src: GUESS (medium) */, float* outDistance /* src: GUESS (medium) */, long long ctxC /* src: GUESS (low) */) {
    float point[3];  // the probe point, copied from origin; receives the out point from sub_1411fb880 (src: GUESS (low))
    float box[6];  // box[0..2] = max corner, box[3..5] = min corner
    char flag[8];  // out flag passed to the probe (src: GUESS (low))
    float scale = kFloat_180;  // src: GUESS (medium)
    point[0] = origin[0];
    point[1] = origin[1];
    point[2] = origin[2];
    box[1] = point[1] + g_BSCubeMapCamera_SetFace_float_7 * scale;
    box[0] = point[0] + g_BSCubeMapCamera_SetFace_float_6 * scale;
    box[3] = point[0] - g_BSCubeMapCamera_SetFace_float_6 * scale;
    box[4] = point[1] - g_BSCubeMapCamera_SetFace_float_7 * scale;
    box[2] = point[2] + g_BSCubeMapCamera_SetFace_float_8 * scale;
    box[5] = point[2] - g_BSCubeMapCamera_SetFace_float_8 * scale;
    BSNavmeshMath_ClosestPointBetweenSegments(ctxA, ctxB, box + 3, box, ctxC, target, flag, point);  // src: GUESS (low)
    float dz = target[2] - point[2];  // src: GUESS (low)
    float dy = target[1] - point[1];  // src: GUESS (low)
    float dx = target[0] - point[0];  // src: GUESS (low)
    float distSq = (dy * dy + dx * dx) + dz * dz;  // squared distance, sqrt'd below (src: GUESS (medium))
    *outDistance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    return (unsigned int)(unsigned char)(1);
}
