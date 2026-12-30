// name: BSMultiBoundNode::ForwardCullTest  // src: GUESS (confidence: low) (forwards input to a member object's virtual slot 0x18 with a fixed count of 4, then accumulates the )
#include "types/NiNode.h"
#include <windows.h>
#include "types/BSMultiBoundNode.h"

namespace {
// Struct_140ff35e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff35e0_self {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff35e0_self) == 0x2A8, "Struct_140ff35e0_self layout");
}

// Opaque_140ff35e0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff35e0_input;

extern "C" int sub_140ff35e0(BSMultiBoundNode* self /* src: GUESS (medium) */, Opaque_140ff35e0_input* input /* src: GUESS (low) */) {
    NiNode* obj = (NiNode*)((Struct_140ff35e0_self*)self)->stream;  // src: GUESS (low) member object at +0x2A0, not in header
    int count = 4;  // src: GUESS (low) passed by pointer as an in/out count
    int result = (((int (*)(void*, void*, int, int*, int))obj->controllers))(obj, input, 4, &count, 1);  // src: GUESS (low)
    *(int*)&obj->_refCount += result;
    return result;
}
