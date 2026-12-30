// name: bhkPointToPathConstraint::ForwardAndAccumulate  // src: GUESS (confidence: low) (forwards request to a sub-object at self+0x2a0 via vtable slot 0x18, adds the result to its counter )
// sub_141103f30: calls *(obj+0x18)(obj, a2, 1, &v, 1) where obj = a1->[0x2a0], then obj->[8] += result
#include "types/bhkPointToPathConstraint.h"

namespace {
// Struct_141103f30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141103f30_self {
    unsigned char _pad_0[0x2A0];
    char* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141103f30_self) == 0x2A8, "Struct_141103f30_self layout");
}

// Opaque_141103f30_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141103f30_request;

namespace {
// Struct_141103f30_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103f30_target {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141103f30_target) == 0x20, "Struct_141103f30_target layout");
}

extern "C" int sub_141103f30(bhkPointToPathConstraint* self /* src: GUESS (medium) */, Opaque_141103f30_request* request /* src: GUESS (low) */) {
    Struct_141103f30_target* target = (Struct_141103f30_target*)((Struct_141103f30_self*)self)->outStream;  // src: GUESS (low) pointer stored at self+0x2a0, no header member
    int flag = 1;  // src: GUESS (low) out-param passed by address
    int result = (((int (*)(void*, void*, int, int*, int))target->writeFn))(target, request, 1, &flag, 1);  // src: GUESS (medium) slot 3 call result
    target->currentPosition += result;  // accumulates the result into the counter at +8
    return result;
}
