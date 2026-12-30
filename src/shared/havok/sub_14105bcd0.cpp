// name: InvokeStoredHandler  // src: GUESS (confidence: low) (calls function pointer at self+0x10 with an in/out flag, adds result into self+8)

// Opaque_14105bcd0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bcd0_ctx;

// Opaque_14105bcd0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bcd0_input;

namespace {
// Struct_14105bcd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bcd0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bcd0_self) == 0x18, "Struct_14105bcd0_self layout");
}
extern "C" int sub_14105bcd0(Struct_14105bcd0_self* self /* src: GUESS (low) */, Opaque_14105bcd0_ctx* ctx /* src: GUESS (low) */, Opaque_14105bcd0_input* input /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) (passed by pointer as an in/out int, starts at 1)
    // Function pointer stored at self+0x10 is called directly, not through a vtable.
    int callResult = (((int (*)(void*, void*, void*, int*, int))self->readFn))(self, ctx, input, &flag, 1);  // src: GUESS (medium)
    self->position += callResult;
    return callResult;  // src: GUESS (low)
}
