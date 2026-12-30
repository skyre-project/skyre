// name: Havok_DispatchCallbackAccumulate  // src: GUESS (confidence: low) (calls function pointer at this+0x10 with a flag, adds result into this+8)
// Dispatch callback with a fresh flag; the running total is kept at this+8.

// Opaque_14105bc10_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bc10_input;

// Opaque_14105bc10_output: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bc10_output;

namespace {
// Struct_14105bc10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bc10_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bc10_self) == 0x18, "Struct_14105bc10_self layout");
}
extern "C" int sub_14105bc10(Struct_14105bc10_self* self, Opaque_14105bc10_input* input /* src: GUESS (low) */, Opaque_14105bc10_output* output /* src: GUESS (low) */, int flag /* src: GUESS (medium) */) {
    flag = 1;
    int result = (((int (*)(void*, void*, void*, int*, int))self->readFn))(self, input, output, &flag, 1);  // src: GUESS (high)
    self->position += result;
    return result;
}
