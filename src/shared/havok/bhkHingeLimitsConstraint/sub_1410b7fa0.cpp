// name: bhkHingeLimitsConstraint::TransferData  // src: GUESS (confidence: low) (forwards a 0x30-byte buffer through a sub-object vtable call and accumulates the returned count)
// sub_1410b7fa0: forwards a2 via obj->fn(+0x18) with size 0x30, accumulates result into obj+8
#include "types/bhkHingeLimitsConstraint.h"

namespace {
// Struct_1410b7fa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b7fa0_self {
    unsigned char _pad_0[0x2A0];
    char* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b7fa0_self) == 0x2A8, "Struct_1410b7fa0_self layout");
}

// Opaque_1410b7fa0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b7fa0_data;

namespace {
// Struct_1410b7fa0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b7fa0_sub {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b7fa0_sub) == 0x20, "Struct_1410b7fa0_sub layout");
}

extern "C" int sub_1410b7fa0(bhkHingeLimitsConstraint* self /* src: GUESS (medium) */, Opaque_1410b7fa0_data* data /* src: GUESS (low) */) {
    Struct_1410b7fa0_sub* sub = (Struct_1410b7fa0_sub*)((Struct_1410b7fa0_self*)self)->outStream;  // sub-object at +0x2A0, layout unknown  // src: GUESS (low)
    int size = 0x30;  // in/out size passed by pointer  // src: GUESS (medium)
    int count = (((int (*)(void*, void*, int, int*, int))sub->writeFn))(sub, data, 0x30, &size, 1);  // src: GUESS (medium)
    sub->currentPosition += count;  // running total kept on the sub-object
    return count;  // src: GUESS (low)
}
