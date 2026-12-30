// name: NiPathInterpolator::ReadStreamChunk  // src: GUESS (confidence: low) (virtual call at slot 0x18 with size 4 and count 1, result accumulated into field +8)
// sub_140f66ee0: v4=4; r = vfn[0x18](this, a2, 4, &v4, 1); this->[+8] += r; return r;

namespace {
// Struct_140f66ee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f66ee0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f66ee0_self) == 0x20, "Struct_140f66ee0_self layout");
}
extern "C" int sub_140f66ee0(Struct_140f66ee0_self* self /* src: GUESS (medium) */, long long input /* src: GUESS (low) */) {
    int inOutValue = 4;  // src: GUESS (low) -- passed by pointer to the virtual call, so it is an out/in value
    int bytesRead = (((int (*)(void*, long long, int, int*, int))self->writeFn))(self, input, 4, &inOutValue, 1);  // src: GUESS (low) -- returned count is added to the field at +8
    self->position += bytesRead;  // accumulates the call's result into the field at +8
    return bytesRead;  // src: GUESS (low)
}
