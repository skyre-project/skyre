// name: CombatAimController::TestLineOfSight  // src: GUESS (confidence: low) (builds a negated-vector query block with squared length and tests it via sub_14056c160self+1)
// sub_14056ee80: negate a1[10..12], build 9-slot param block (tag, a2[1..3], -a1[10..12], |v|^2, a2[4]), call sub_14056c160(a1+1, block)
// sub_14056c160 is TestConvexShapesOverlap (known name, comment only).
#include "global_names.h"  // global names
extern "C" int DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* a, void* b);  // 14056c160

namespace {
// the 9-slot block handed to the callee: id, the source's floats, the negated vector, its squared length, the last source word
struct Data_14056ee80 {
    int id;
    float v04;
    float v08;
    float v0C;
    float negX;
    float negY;
    float negZ;
    float lengthSquared;
    float v10;  // input[4]
};
}

// body: MUDCRAB (unmapped/support/Owner56ee80_56ee80.cpp)
extern "C" void sub_14056ee80(float* self /* src: GUESS (medium) */, float* input /* src: GUESS (medium) */) {
    const float negX = -self[10];  // src: GUESS (medium) negated self[10..12]
    const float negY = -self[11];  // src: GUESS (medium)
    const float negZ = -self[12];  // src: GUESS (medium)
    Data_14056ee80 data;  // src: GUESS (medium) 9-slot parameter block for sub_14056c160
    data.id = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (medium) tag written into slot 0
    data.v04 = input[1];
    data.v08 = input[2];
    data.v0C = input[3];
    data.negX = negX;
    data.negY = negY;
    data.negZ = negZ;
    data.lengthSquared = negY * negY + negX * negX + negZ * negZ;  // squared length of negated vector
    data.v10 = input[4];
    TestConvexShapesOverlap(self + 1, &data);
}
