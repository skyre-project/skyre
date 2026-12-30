// name: hkBeginConstraints  // src: GUESS (confidence: medium) (writes the header schema of a constraint: runtime, accumulator indices and priority; the chain data's buildJacobian functions begin with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c228b0: writes a 0x20-byte record at *a2 from this+0x70/0x88/0x8c plus args, advances *a2 by 8 floats, returns new cursor.
#include "types/hkpConstraintQueryIn.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c228b0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c228b0_v4 {
    unsigned char _pad_0[0x1];
    unsigned char type[0x3];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short accumulatorAIndex;               // 04  src: GUESS (medium)
    unsigned short accumulatorBIndex;               // 06  src: GUESS (low)
    long long runtime;                    // 08  src: GUESS (low)
    long long constraintInstance;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c228b0_v4) == 0x18, "Struct_140c228b0_v4 layout");
}
extern "C" float DAT_141829400;
extern "C" float* sub_140c228b0(hkpConstraintQueryIn* constraintQueryIn, float** cursor /* src: GUESS (medium) */, __int64 runtime /* src: GUESS (medium) */, char flagByte /* src: GUESS (medium) */) {
    Struct_140c228b0_v4* jacobian = (Struct_140c228b0_v4*)*cursor;
    unsigned short w88 = (unsigned short)(int)constraintQueryIn->accumulatorAIndex;
    int accumulatorBIndex = constraintQueryIn->accumulatorBIndex;
    __int64 constraintInstance = (long long)constraintQueryIn->constraintInstance;
    float headerValue = *(float*)jacobian + kFloat_1p192093em7;
    jacobian->accumulatorAIndex = w88;
    jacobian->accumulatorBIndex = accumulatorBIndex;
    jacobian->runtime = runtime;
    jacobian->constraintInstance = constraintInstance;
    *(float*)jacobian = headerValue;
    *(char*)jacobian = 1;
    *((char*)jacobian->type) = flagByte;
    *cursor = (float*)jacobian + 8;
    return (float*)jacobian + 8;
}
