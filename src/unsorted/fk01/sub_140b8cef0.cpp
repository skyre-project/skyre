// name: hkpSimpleContactConstraintData::getRuntimeInfo  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpConstraintData; Havok's name for it; CommonLib: GetRuntimeInfo)
// sub_140b8cef0: zeroes the qword pointed to by a3 and returns 0
#include "types/hkpSimpleContactConstraintData.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint64_t sub_140b8cef0(hkpSimpleContactConstraintData* self, void* solverResults /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: a1 -> hkpSimpleContactConstraintData)
    (void)self;
    (void)solverResults;
    *out = 0;
    return 0;
}
