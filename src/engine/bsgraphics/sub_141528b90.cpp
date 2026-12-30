// name: BSStreamBuffer_ReadUInt32Array  // src: GUESS (confidence: low) (Scales count by 4 bytes, calls a callback at +0x18, and accumulates the result into +8 like a stream)
// sub_141528b90: r = ((fn)(a1+0x18))(a1, a2, 4*a3, &v5, 1); *(int*)(a1+8) += r; return r;

// Opaque_141528b90_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141528b90_buffer;

namespace {
// Struct_141528b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141528b90_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0xC];
    void* _writeFn;  // 18  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_141528b90_self) == 0x20, "Struct_141528b90_self layout");
}
extern "C" int sub_141528b90(Struct_141528b90_self* self /* src: GUESS (medium) */, Opaque_141528b90_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int elementSize = 4;  // src: GUESS (low)
    // Callback at +0x18 takes the byte size and an in/out element size.
    int result = (((int (*)(void*, void*, unsigned int, int*, int))self->_writeFn))(self, buffer, 4 * count, &elementSize, 1);  // src: GUESS (low)
    self->_absoluteCurrentPos += result;
    return result;
}
