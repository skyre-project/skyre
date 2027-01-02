// name: hkpStiffSpringConstraintData::hkpStiffSpringConstraintData  // src: GUESS (confidence: high) (stores vtbl_1419f3500 at offset 0, zeroes fields, returns this; comment names the class)
// hkpStiffSpringConstraintData constructor
#include "types/hkpStiffSpringConstraintData.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b750b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpStiffSpringConstraintData at the same offsets
}

extern "C" char vtbl_1419f3500[];

extern "C" void* sub_140b750b0(hkpStiffSpringConstraintData* springData /* src: GUESS (medium) */) {
    hkpStiffSpringConstraintData* p = springData;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419f3500;
    p->userData = 0;
    p->atoms.pivots.type = 3;
    __m128 zero = _mm_setzero_ps();
    p->atoms.spring.type = 6;
    _mm_store_ps((float*)&p->atoms.pivots.translationA, zero);
    _mm_store_ps((float*)&p->atoms.pivots.translationB, zero);
    *(unsigned int*)&p->atoms.spring.length = 0;
    return springData;
}
