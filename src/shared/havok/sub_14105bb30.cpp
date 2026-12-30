// name: Havok_ReadU32FromSubStream  // src: GUESS (confidence: low) (calls vtable slot +0x10 on sub-object with 4-byte out buffer, adds return to counter)
#include "skd_ints.h"
// sub_14105bb30: call vfn at obj+0x10 (via this->+0x298), accumulate into +8, store out-value as qword.

namespace {
// Struct_14105bb30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bb30_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bb30_self) == 0x2A0, "Struct_14105bb30_self layout");
}

namespace {
// Struct_14105bb30_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bb30_subObj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bb30_subObj) == 0x18, "Struct_14105bb30_subObj layout");
}
extern "C" unsigned long long sub_14105bb30(Struct_14105bb30_self* self /* src: GUESS (high) */, u64* outQword /* src: GUESS (medium) */) {
    Struct_14105bb30_subObj* subObj = (Struct_14105bb30_subObj*)self->inStream;  // src: GUESS (medium) sub-object held at +0x298
    int sizeArg = 4;  // src: GUESS (medium) in/out size passed by pointer
    unsigned int outValue;  // src: GUESS (medium) written by the callee
    // Callee's return value is added to the counter at subObj+8.
    subObj->currentPosition += (((int (*)(void*, unsigned int*, unsigned int, int*, int))subObj->readFn))(subObj, &outValue, 4, &sizeArg, 1);
    u64 result = outValue;  // src: GUESS (medium) widened copy of the out value
    *outQword = result;
    return result;
}
