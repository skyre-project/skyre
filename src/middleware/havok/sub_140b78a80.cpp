// name: hkpGenericConstraintData::setLinearFrictionW  // src: HAVOK_SDK (similar code, object vote 0.871; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGenericConstraintData::setLinearFrictionW(int * &,hkVector4 * &,hkpGenericConstraintDataScheme &,hkpGenericConstraintDataParameters &,hkpConstraintQueryIn const &,hkpConstraintQueryOut &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpGenericConstraintDataScheme.h"
#include "types/hkpGenericConstraintData.h"
#include "types/hkpConstraintQueryOut.h"
#include "types/hkpConstraintQueryIn.h"
#include <intrin.h>

namespace {
// Struct_140b78a80_a5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b78a80_a5 {
    unsigned char _pad_0[0xC0];
    int runtimeIndex;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b78a80_a5) == 0xC4, "Struct_140b78a80_a5 layout");
}
// sub_140b78a80: builds a 0x30-byte record {diff, a5[idx+2], int, ptr} on stack, calls sub_140c23e50, bumps counter at a5+0xC0.
extern "C" long long hk1dLinearFrictionBuildJacobian(void* a, void* b, void* c);  // 140c23e50

namespace {
struct Rec {
    __m128 p0;
    __m128 p1;
    int v14;
    long long v15;
};
}

extern "C" long long sub_140b78a80(hkpGenericConstraintData* self, int** currentCommand, int** currentData, hkpGenericConstraintDataScheme* scheme, __m128* vars, hkpConstraintQueryIn* constraintQueryIn, hkpConstraintQueryOut* out) {
    long long constraintRuntime = (long long)constraintQueryIn->constraintRuntime;
    *currentCommand += 1;
    __m128 pivotDelta = _mm_sub_ps(vars[0], vars[1]);
    int* commandData = *currentData;
    Rec r;
    r.p1 = vars[*(*currentCommand) + 2];
    r.p0 = pivotDelta;
    int frictionAxis = *commandData;
    *currentData = commandData + 4;
    long long unkC0 = ((Struct_140b78a80_a5*)vars)->runtimeIndex;
    r.v14 = frictionAxis;
    r.v15 = constraintRuntime + 8 * unkC0;
    long long result = hk1dLinearFrictionBuildJacobian(&r, constraintQueryIn, out);
    ++((Struct_140b78a80_a5*)vars)->runtimeIndex;
    return result;
}
