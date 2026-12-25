// name: CombatPredicate_PackAndTest  // src: GUESS (confidence: low) (packs input fields and squared length into 9-float buffer, then returns bool from sub_14056c160)
// sub_14056f3f0: cloned from sub_14056f480 (same instruction shape; address references re-pointed by shapeclone.py)
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14056c160_shapeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14056c160_shapeB;
extern "C" unsigned DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* p, void* q);  // 14056c160
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f3f0(float* input /* src: GUESS (low) */, Opaque_14056c160_shapeB* other /* src: GUESS (low) */) {
    float packed[9];  // src: GUESS (low) -- 9-float buffer passed to sub_14056c160
    packed[1] = input[2];
    packed[2] = input[3];
    packed[3] = input[4];
    *(unsigned*)&packed[0] = g_InitCollisionPairDispatchTable_index_2;
    packed[4] = input[6];
    packed[5] = input[7];
    packed[6] = input[8];
    packed[8] = input[5];
    // squared length of input[6..8], stored in the last slot
    packed[7] = (input[7] * input[7] + input[6] * input[6]) + input[8] * input[8];
    return (unsigned int)(bool)(TestConvexShapesOverlap(packed, other));
}
