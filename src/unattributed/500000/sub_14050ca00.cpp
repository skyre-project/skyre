// name: BSStreamLike_ReadAndTrackCount  // src: GUESS (confidence: low) (dispatches virtual slot +0x10 with a 4-byte in/out count, accumulates the result into self+0x8)

namespace {
// Struct_14050ca00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ca00_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* callback;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14050ca00_self) == 0x18, "Struct_14050ca00_self layout");
}
extern "C" int sub_14050ca00(Struct_14050ca00_self* self /* src: GUESS (low) */, long long arg /* src: GUESS (low) */) {
    int requested = 4;  // src: GUESS (medium) passed by pointer as the callee's in/out value
    int added = (((int (*)(void*, long long, int, int*, int))self->callback))(self, arg, 4, &requested, 1);  // src: GUESS (medium)
    self->totalBytes += added;  // running total kept at +0x8
    return added;  // src: GUESS (low)
}
