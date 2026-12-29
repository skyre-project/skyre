// name: Combat_BuildTargetBlockAndSubmit  // src: GUESS (confidence: low) (packs a global dword and src floats into a 9-slot block with a squared-length term, then forwards to)
// sub_14056f5e0: cloned from sub_14056f6c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056f5e0: builds a 9-slot float block (dword global + a2 fields + squared-sum) and tail-forwards to sub_14056c160.
#include "global_names.h"  // global names
extern "C" unsigned DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* target /* src: GUESS (low) */, void* block /* src: GUESS (low) */);  // 14056c160

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14056f5e0(float* target /* src: GUESS (medium) */, float* src /* src: GUESS (medium) */) {
    float block[9];  // src: GUESS (medium) 9-slot block passed to sub_14056c160
    float centerX = src[3];  // src: GUESS (low)
    float extentB = src[7];  // src: GUESS (low)
    float centerZ = src[2];  // src: GUESS (low)
    unsigned flags = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (low) global dword copied into slot 0
    block[1] = centerZ;
    float centerY = src[4];  // src: GUESS (low)
    block[5] = extentB;
    block[2] = centerX;
    block[3] = centerY;
    float extentC = src[8];  // src: GUESS (low)
    float extentA = src[6];  // src: GUESS (low)
    *(unsigned*)&block[0] = flags;
    block[6] = extentC;
    block[4] = extentA;
    block[8] = src[5];
    // squared sum of the last three components
    block[7] = (float)((float)(extentB * extentB) + (float)(extentA * extentA)) + (float)(extentC * extentC);
    return (unsigned int)(bool)(TestConvexShapesOverlap(target, block));
}
