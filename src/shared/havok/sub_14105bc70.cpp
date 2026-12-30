// name: Havok_InvokeCallbackAccumulateCount  // src: GUESS (confidence: low) (calls function pointer at self+0x10 with &flag, adds result into self+0x8)
// sub_14105bc70: calls the function pointer stored at this+0x10 with (&local=1, 1) and adds the result into this->+0x8.

// Opaque_14105bc70_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bc70_arg1;

// Opaque_14105bc70_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bc70_arg2;

namespace {
// Struct_14105bc70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bc70_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bc70_self) == 0x18, "Struct_14105bc70_self layout");
}
extern "C" int sub_14105bc70(Struct_14105bc70_self* self /* src: GUESS (medium) */, Opaque_14105bc70_arg1* object /* src: GUESS (low) */, Opaque_14105bc70_arg2* context /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low)
    // Callback at +0x10 is invoked with &flag as an out-param; its result is added to the counter at +0x8.
    int callResult = (((int (*)(char*, void*, void*, int*, int))self->readFn))((char*)self, object, context, &flag, 1);  // src: GUESS (medium)
    self->position += callResult;
    return callResult;  // src: GUESS (low)
}
