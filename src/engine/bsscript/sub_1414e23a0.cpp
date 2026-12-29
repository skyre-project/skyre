// name: ObjectTypeInfo::ProcessInheritanceChain_ByValue  // src: GUESS (confidence: low) (passes a value by address to ObjectTypeInfo::ProcessInheritanceChain)
// sub_1414e23a0: forwards (a1, &a2, a3, a4) to sub_1414e20c0 with a2 spilled to its home slot.
#include "skd_ints.h"
extern "C" __int64 sub_1414e20c0(__int64 a1, __int64 a2, __int64 a3, __int64 a4);

extern "C" __int64 sub_1414e23a0(__int64 ctx /* src: GUESS (low) */, s64 value /* src: GUESS (low) */, s64 extraFirst /* src: GUESS (low) */, __int64 extraSecond /* src: GUESS (low) */) {
    return sub_1414e20c0(ctx, (__int64)&value, extraFirst, extraSecond);
}
