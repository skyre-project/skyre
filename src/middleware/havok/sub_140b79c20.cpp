// name: hkpMalleableConstraintData::buildJacobian  // src: HAVOK_SDK (vtable slot 0xf of hkpMalleableConstraintData, declared by hkpConstraintData: void buildJacobian(hkpConstraintQueryIn* in, hkpConstraintQueryOut* out))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpConstraintData.h"
#include "types/hkpMalleableConstraintData.h"
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 hkSimpleContactConstraintDataBuildJacobian(void* atom, void* query, bool withBodies, __int64 elements);  // 140c243c0
extern "C" __int64 hkpConstraintAtoms_BuildJacobian(void* atoms, unsigned int size, void* ctxIn, __int64 out);  // 140c1f070

namespace {
struct OutInfo {
    char pad[16];
    uint16_t* ptr;
    unsigned int val;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b79c20(hkpMalleableConstraintData* self, const __m128* queryInput /* src: GUESS (medium) */, __int64 out) {
    OutInfo info;
    __m128 buf[10];

    __m128 firstRow = _mm_loadu_ps((const float*)&queryInput[0]);
    __m128 secondRow = _mm_loadu_ps((const float*)&queryInput[1]);
    _mm_storeu_ps((float*)&buf[0], firstRow);
    __m128 thirdRow = _mm_loadu_ps((const float*)&queryInput[2]);
    _mm_storeu_ps((float*)&buf[1], secondRow);
    __m128 fourthRow = _mm_loadu_ps((const float*)&queryInput[3]);
    _mm_storeu_ps((float*)&buf[2], thirdRow);
    __m128 fifthRow = _mm_loadu_ps((const float*)&queryInput[4]);
    _mm_storeu_ps((float*)&buf[3], fourthRow);
    __m128 sixthRow = _mm_loadu_ps((const float*)&queryInput[5]);
    _mm_storeu_ps((float*)&buf[4], fifthRow);
    __m128 seventhRow = _mm_loadu_ps((const float*)&queryInput[6]);
    _mm_storeu_ps((float*)&buf[5], sixthRow);
    __m128 ninthRow = _mm_loadu_ps((const float*)&queryInput[8]);
    _mm_storeu_ps((float*)&buf[6], seventhRow);
    __m128 eighthRow = _mm_loadu_ps((const float*)&queryInput[7]);
    _mm_storeu_ps((float*)&buf[7], eighthRow);
    __m128 tenthRow = _mm_loadu_ps((const float*)&queryInput[9]);
    _mm_storeu_ps((float*)&buf[8], ninthRow);
    _mm_storeu_ps((float*)&buf[9], tenthRow);

    ((float*)buf)[9] *= self->strength;
    hkpConstraintData* obj = self->constraintData;
    obj->getConstraintInfo(&info);

    if (*info.ptr == 0x19)
        return hkSimpleContactConstraintDataBuildJacobian(info.ptr, buf, true, out);
    return hkpConstraintAtoms_BuildJacobian(info.ptr, info.val, buf, out);
}
