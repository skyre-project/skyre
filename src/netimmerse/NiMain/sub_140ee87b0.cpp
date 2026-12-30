// name: NiNode::ProcessChildAndAccumulate  // src: GUESS (confidence: low) (calls a virtual slot on a subobject at +0x298 and adds the result to its counter at +8)
// sub_140ee87b0: calls *(obj+0x10)(obj, a2, 1, &v4, 1), adds the result into obj->+8, returns it.

namespace {
// Struct_140ee87b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee87b0_child {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee87b0_child) == 0x18, "Struct_140ee87b0_child layout");
}

namespace {
// Struct_140ee87b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee87b0_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee87b0_self) == 0x2A0, "Struct_140ee87b0_self layout");
}

// Opaque_140ee87b0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee87b0_input;
extern "C" int sub_140ee87b0(Struct_140ee87b0_self* self /* src: GUESS (medium) */, Opaque_140ee87b0_input* input /* src: GUESS (low) */) {
    Struct_140ee87b0_child* child = (Struct_140ee87b0_child*)self->inStream;  // src: GUESS (medium) (pointer loaded from self+0x298, used as the call target)
    int flag = 1;  // src: GUESS (low)
    int childResult = (((int (*)(char*, void*, int, int*, int))child->readFn))((char*)child, input, 1, &flag, 1);  // src: GUESS (low)
    child->currentPosition += childResult;  // accumulate the callee's result into the child's counter
    return childResult;  // src: GUESS (low)
}
