// name: ForwardCallAccumulateCount  // src: GUESS (confidence: low) (calls function pointer at this+0x10 with &flag and count 1, adds result into this+0x8)
// sub_14105bc40: forwards (this,a2,a3) to fn ptr at this+0x10 with (&v5,1), adds result into this->+8.

namespace {
// Struct_14105bc40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bc40_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bc40_self) == 0x18, "Struct_14105bc40_self layout");
}
extern "C" int sub_14105bc40(Struct_14105bc40_self* self /* src: GUESS (medium) */, long long object /* src: GUESS (low) */, long long context /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low)
    // Callee receives &flag plus a count of 1; its result is accumulated into self+0x8.
    int result = (((int (*)(void*, long long, long long, int*, int))self->readFn))(self, object, context, &flag, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
