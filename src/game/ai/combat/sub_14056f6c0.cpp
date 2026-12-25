// name: BuildShapeAndTestOverlap  // src: GUESS (confidence: low) (packs a 9-float shape block from src and tail-calls GJKOverlap, returning its bool)
// sub_14056f6c0: builds a 9-slot float block (dword global + a2 fields + squared-sum) and tail-forwards to sub_14056daa0.
#include "global_names.h"  // global names
extern "C" unsigned DAT_1432049a4;
extern "C" bool GJKOverlap(void* a1, void* a2);  // 14056daa0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f6c0(float* dst /* src: GUESS (low) */, float* src /* src: GUESS (medium) */) {
    float shape_block[9];  // src: GUESS (high) 9-slot block forwarded to sub_14056daa0
    float f3 = src[3];  // src: GUESS (low)
    float f7 = src[7];  // src: GUESS (low)
    float f2 = src[2];  // src: GUESS (low)
    unsigned flags = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (low) global dword copied into slot 0
    shape_block[1] = f2;
    float f4 = src[4];  // src: GUESS (low)
    shape_block[5] = f7;
    shape_block[2] = f3;
    shape_block[3] = f4;
    float f8 = src[8];  // src: GUESS (low)
    float f6 = src[6];  // src: GUESS (low)
    *(unsigned*)&shape_block[0] = flags;
    shape_block[6] = f8;
    shape_block[4] = f6;
    shape_block[8] = src[5];
    // slot 7 holds the sum of squares of the trailing fields
    shape_block[7] = (float)((float)(f7 * f7) + (float)(f6 * f6)) + (float)(f8 * f8);
    return (unsigned int)(bool)(GJKOverlap(dst, shape_block));
}
