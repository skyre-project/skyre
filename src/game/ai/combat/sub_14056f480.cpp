// name: CombatTarget_MatchesSearchKey  // src: GUESS (confidence: low) (packs a 9-float key from params vector, squared length, scalar plus a global, then returns the bool )
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14056cbd0_shapeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14056cbd0_shapeB;
extern "C" unsigned DAT_1432049a4;
extern "C" bool CombatMathUtilities_CheckIntersection(void* p, void* q);  // 14056cbd0
// Sets the whole return value, not just its low byte, as the original does:
// its address is used as a function pointer, so a caller may test all of it.
extern "C" unsigned int sub_14056f480(float* params /* src: GUESS (low) */, Opaque_14056cbd0_shapeB* other /* src: GUESS (low) */) {
    float key[9];  // src: GUESS (low) -- 9-float block passed to sub_14056cbd0
    key[1] = params[2];
    key[2] = params[3];
    key[3] = params[4];
    *(unsigned*)&key[0] = g_InitCollisionPairDispatchTable_index_2;  // key[0] carries raw bits of the global, not a float
    key[4] = params[6];
    key[5] = params[7];
    key[6] = params[8];
    key[8] = params[5];
    // key[7] = squared length of params[6..8]
    key[7] = (params[7] * params[7] + params[6] * params[6]) + params[8] * params[8];
    return (unsigned int)(bool)(CombatMathUtilities_CheckIntersection(key, other));
}
