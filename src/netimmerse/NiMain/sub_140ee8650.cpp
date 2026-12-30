// name: NiMain_AccumulateVirtualQuery  // src: GUESS (confidence: low) (calls vtable+0x18 with doubled value and mode=2, adds result into self+8)
// sub_140ee8650: calls the function pointer stored at self+0x18 with (2*value, &mode=2, 1); accumulates the result into self+8 and returns it.

// Opaque_140ee8650_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8650_ctx;

namespace {
// Struct_140ee8650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8650_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8650_self) == 0x20, "Struct_140ee8650_self layout");
}
extern "C" int sub_140ee8650(Struct_140ee8650_self* self, Opaque_140ee8650_ctx* ctx /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    int mode = 2;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))self->writeFn))(self, ctx, value + value, &mode, 1);  // src: GUESS (high)
    self->position += result;
    return result;
}
