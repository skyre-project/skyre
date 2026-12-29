// name: hkpGenericConstraintData::constrainAllLinearW  // src: HAVOK_SDK (between matched neighbours of the same object 0.610; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGenericConstraintData::constrainAllLinearW(int * &,hkVector4 * &,hkpGenericConstraintDataScheme const &,hkpGenericConstraintDataParameters &,hkpConstraintQueryIn const &,hkpConstraintQueryOut &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpGenericConstraintDataParameters.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpGenericConstraintDataScheme.h"
#include "types/hkpGenericConstraintData.h"
#include <intrin.h>
#include <stdint.h>

extern "C" float* buildLinearJacobian_23430(__m128* constraint, __int64 input, float** next);  // 140c23430

extern "C" float* sub_140b789d0(
    hkpGenericConstraintData* self,
    __int64 currentCommand,
    __int64 currentData,
    hkpGenericConstraintDataScheme* scheme,
    hkpGenericConstraintDataParameters* vars,
    hkpConstraintQueryIn* constraintQueryIn,
    float** out) {
    __m128 buf[3];
    __m128 secondColumn = *(__m128*)&((unsigned char*)&vars->pivotBw)[0];
    buf[0] = *(__m128*)vars;
    buf[2] = _mm_setzero_ps();
    *(uint32_t*)&buf[2] = 0x3F800000;
    buf[1] = secondColumn;
    buildLinearJacobian_23430(buf, (__int64)constraintQueryIn, out);

    ((uint32_t*)&buf[2])[0] = 0;
    ((uint32_t*)&buf[2])[1] = 0x3F800000;
    buildLinearJacobian_23430(buf, (__int64)constraintQueryIn, out);

    ((uint32_t*)&buf[2])[1] = 0;
    ((uint32_t*)&buf[2])[2] = 0x3F800000;
    float* res = buildLinearJacobian_23430(buf, (__int64)constraintQueryIn, out);

    vars->currentResult += 3;
    return res;
}
