// name: SummonPlacementEffect::CompareCandidateScores  // src: GUESS (confidence: low) (three-way float comparator returning 0/1/-1 over two pointers, likely a sort predicate)
// sub_1405e50c0: compare two floats from sub_1405e3f80(global, ptr); returns 0 if equal, 1 if second > first, else -1
#include "global_names.h"  // global names

// Opaque_1405e50c0_lhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e50c0_lhs;

// Opaque_1405e50c0_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e50c0_rhs;
extern "C" void* DAT_143211978;
extern "C" float SummonCreatureEffect_computeDesirability(void* obj, void* p);  // 1405e3f80

extern "C" int sub_1405e50c0(Opaque_1405e50c0_lhs* lhs /* src: GUESS (low) */, Opaque_1405e50c0_rhs* rhs /* src: GUESS (low) */) {
    float lhsValue = SummonCreatureEffect_computeDesirability(g_SummonPlacementEffect_CompareCandidateScores_ptr, lhs);  // src: GUESS (low)
    float rhsValue = SummonCreatureEffect_computeDesirability(g_SummonPlacementEffect_CompareCandidateScores_ptr, rhs);  // src: GUESS (low)
    if (lhsValue == rhsValue)
        return 0;
    return rhsValue > lhsValue ? 1 : -1;
}
