// name: CombatAimController::TestLineOfSight  // src: GUESS (confidence: low) (builds a negated-vector query block with squared length and tests it via sub_14056c160self+1)
// sub_14056ee80: negate a1[10..12], build 9-slot param block (tag, a2[1..3], -a1[10..12], |v|^2, a2[4]), call sub_14056c160(a1+1, block)
// sub_14056c160 is TestConvexShapesOverlap (known name, comment only).
#include "global_names.h"  // global names
extern "C" int DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* a, void* b);  // 14056c160

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056ee80(float* self /* src: GUESS (medium) */, float* input /* src: GUESS (medium) */) {
    float negX = -self[10];  // src: GUESS (medium) negated self[10..12] stored in block
    float negY = -self[11];  // src: GUESS (medium)
    float negZ = -self[12];  // src: GUESS (medium)
    float block[9];  // src: GUESS (medium) 9-slot parameter block for sub_14056c160
    float input1 = input[1];  // src: GUESS (low)
    float input2 = input[2];  // src: GUESS (low)
    int blockTag = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (medium) tag written into slot 0
    block[1] = input1;
    block[2] = input2;
    *(int*)&block[0] = blockTag;
    block[5] = negY;
    block[3] = input[3];
    block[4] = negX;
    block[6] = negZ;
    block[7] = ((negY * negY) + (negX * negX)) + (negZ * negZ);  // squared length of negated vector
    *(int*)&block[8] = *(int*)&input[4];
    return (unsigned int)(bool)(TestConvexShapesOverlap(self + 1, block));
}
