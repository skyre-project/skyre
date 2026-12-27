// GFxScale9GridInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxScale9GridInfo.h
#include "types/GFxScale9GridInfo.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" unsigned char DAT_141a3bc48[];

// sub_140deefe0  name: GFxScale9GridInfo::Scale9Grid_TransformPoint  // src: GUESS (confidence: medium) (transforms an x,y pair via affine matrices; 9-slice region mask from bounds; called by Scale9Grid_Bu)
// sub_140deefe0: 2D affine transform with 9-slice region lookup and post-transform
void GFxScale9GridInfo::GFxScale9GridInfo_Scale9Grid_TransformPoint(float* a2, float* a3) {
    SKD_FN(140deefe0);
    const float* a1 = (const float*)this;
    float x0 = *a2;
    float y0 = *a3;

    *a2 = (y0 * a1[15] + x0 * a1[14]) + a1[16];
    float y1 = (y0 * a1[18] + x0 * a1[17]) + a1[19];
    *a3 = y1;

    float x1 = *a2;
    u64 mask = (y1 > a1[29]) ? 2ULL : 0ULL;
    mask |= (a1[27] > y1) ? 8ULL : 0ULL;
    mask |= (a1[26] > x1) ? 4ULL : 0ULL;
    mask |= (x1 > a1[28]) ? 1ULL : 0ULL;

    const float* m = a1 + 6 * ((uint64_t)Table_Scale9Grid_TransformPoint[mask] + 6);
    *a2 = (y1 * m[1] + x1 * m[0]) + m[2];
    float y2 = (y1 * m[4] + x1 * m[3]) + m[5];
    *a3 = y2;

    float x2 = *a2;
    *a2 = (y2 * a1[31] + x2 * a1[30]) + a1[32];
    *a3 = (y2 * a1[34] + x2 * a1[33]) + a1[35];
}
