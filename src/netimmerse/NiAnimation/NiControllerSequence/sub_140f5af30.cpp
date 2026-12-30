// name: NiControllerSequence::ForwardRequestToChild  // src: GUESS (confidence: low) (forwards request to child at +0x2A0 via vtable slot 0x18, accumulates returned delta into child+8)
// sub_140f5af30: calls obj->vfn[0x18](obj, a2, 4, &v4, 1) on a1->+0x2a0 and adds the result into obj->+8.
#include "types/NiControllerSequence.h"

namespace {
// Struct_140f5af30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5af30_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5af30_self) == 0x2A8, "Struct_140f5af30_self layout");
}

namespace {
// Struct_140f5af30_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5af30_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned char writeFn[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5af30_obj) == 0x20, "Struct_140f5af30_obj layout");
}

// Opaque_140f5af30_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5af30_request;

extern "C" int sub_140f5af30(NiControllerSequence* self /* src: GUESS (high) */, Opaque_140f5af30_request* request /* src: GUESS (low) */) {
    // +0x2A0 is past the header's known layout, so the offset is applied to a byte pointer
    Struct_140f5af30_obj* obj = (Struct_140f5af30_obj*)((Struct_140f5af30_self*)self)->outputStream;  // src: GUESS (medium) child object at +0x2A0
    int outCount = 4;  // src: GUESS (low) out-parameter passed by pointer
    int delta = (*(int (**)(void*, void*, int, int*, int))obj->writeFn)(obj, request, 4, &outCount, 1);  // src: GUESS (medium)
    obj->position += delta;
    return delta;  // src: GUESS (low)
}
