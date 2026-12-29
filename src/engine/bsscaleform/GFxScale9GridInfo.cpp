// GFxScale9GridInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxScale9GridInfo.h
#include "types/GFxScale9GridInfo.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" unsigned char DAT_141a3bc48[];

// sub_140deefe0  name: GFxScale9GridInfo::Scale9Grid_TransformPoint  // src: GUESS (confidence: medium) (transforms an x,y pair via affine matrices; 9-slice region mask from bounds; called by Scale9Grid_Bu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deefe0: 2D affine transform with 9-slice region lookup and post-transform
void GFxScale9GridInfo::GFxScale9GridInfo_Scale9Grid_TransformPoint(float* pointX /* src: GUESS (medium) */, float* pointY /* src: GUESS (medium) */) {
    SKD_FN(140deefe0);
    const float* gridInfo = (const float*)this;
    float inputX = *pointX;
    float inputY = *pointY;

    *pointX = (inputY * gridInfo[15] + inputX * gridInfo[14]) + gridInfo[16];
    float affineY = (inputY * gridInfo[18] + inputX * gridInfo[17]) + gridInfo[19];
    *pointY = affineY;

    float affineX = *pointX;
    u64 mask = (affineY > gridInfo[29]) ? 2ULL : 0ULL;
    mask |= (gridInfo[27] > affineY) ? 8ULL : 0ULL;
    mask |= (gridInfo[26] > affineX) ? 4ULL : 0ULL;
    mask |= (affineX > gridInfo[28]) ? 1ULL : 0ULL;

    const float* m = gridInfo + 6 * ((uint64_t)Table_Scale9Grid_TransformPoint[mask] + 6);
    *pointX = (affineY * m[1] + affineX * m[0]) + m[2];
    float gridY = (affineY * m[4] + affineX * m[3]) + m[5];
    *pointY = gridY;

    float gridX = *pointX;
    *pointX = (gridY * gridInfo[31] + gridX * gridInfo[30]) + gridInfo[32];
    *pointY = (gridY * gridInfo[34] + gridX * gridInfo[33]) + gridInfo[35];
}
