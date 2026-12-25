// name: ReadAndAccumulateCount  // src: GUESS (confidence: low) (dispatches virtual slot +0x10 with a 4-byte size and pointer out-param, adds result to this+8)
// sub_14050c9d0: calls the function pointer stored at this+0x10 with (this, a2, 4, &v, 1) and accumulates the int result into this->+8.

namespace {
// Struct_14050c9d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050c9d0_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14050c9d0_self) == 0x18, "Struct_14050c9d0_self layout");
}
extern "C" int sub_14050c9d0(Struct_14050c9d0_self* self, long long arg /* src: GUESS (low) */) {
    int slot = 4;  // src: GUESS (low) passed by pointer to the callee, which may write it
    int result = (((int (*)(void*, long long, int, int*, int))self->unk10))(self, arg, 4, &slot, 1);  // src: GUESS (medium)
    self->unk08 += result;
    return result;
}
