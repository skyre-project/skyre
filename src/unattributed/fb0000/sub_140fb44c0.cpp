// name: ReadUInt32Accumulate  // src: GUESS (confidence: low) (calls the function pointer at this+0x10 for 4 bytes, adds the return to this+8, stores the value via)
// Calls fn ptr at this+0x10 for a 4-byte out-value, accumulates its result into this+8, and stores the out-value via a2.

namespace {
// Struct_140fb44c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb44c0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb44c0_self) == 0x18, "Struct_140fb44c0_self layout");
}
extern "C" unsigned int sub_140fb44c0(Struct_140fb44c0_self* self /* src: GUESS (medium) */, unsigned int* outPtr /* src: GUESS (medium) */) {
    int outSize = 4;  // src: GUESS (medium) (in/out size argument passed by address)
    unsigned int outValue;  // src: GUESS (medium) (filled by callback through &outValue)
    self->position += (((int (*)(void*, unsigned int*, int, int*, int))self->readFunc))(self, &outValue, 4, &outSize, 1);
    *outPtr = outValue;
    return outValue;  // src: GUESS (low)
}
