// name: ReadFloat4Array  // src: GUESS (confidence: low) (count shifted by 4 16-byte elements, virtual call with in/out capacity, accumulates result into this)
// sub_14152a9a0: vtable+0x10 call with count=a3*16 and out-count=0x10, then accumulate result into this+8

namespace {
// Struct_14152a9a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152a9a0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14152a9a0_self) == 0x18, "Struct_14152a9a0_self layout");
}
extern "C" int sub_14152a9a0(Struct_14152a9a0_self* self, long long input /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    int outCount = 0x10;  // src: GUESS (medium) capacity in/out, passed by pointer
    int result = (((int (*)(void*, long long, unsigned int, int*, int))self->readFunction))(self, input, count << 4, &outCount, 1);  // src: GUESS (high)
    self->position += result;
    return result;
}
