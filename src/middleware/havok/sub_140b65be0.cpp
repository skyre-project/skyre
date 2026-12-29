// name: hkpBallAndSocketConstraintData::setInBodySpace  // src: FO4_PDB (exact instruction match)
// sub_140b65be0: stores the pivot of each body, in that body's own space.
#include <intrin.h>
#include "types/hkpBallAndSocketConstraintData.h"


extern "C" void sub_140b65be0(hkpBallAndSocketConstraintData* self, const __m128* pivotA, const __m128* pivotB) {
    (*(__m128*)&self->atoms.pivots.translationA) = *pivotA;
    *(__m128*)&self->atoms.pivots.translationB = *pivotB;
}
