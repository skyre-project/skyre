// name: WriteDWordArray  // src: GUESS (confidence: low) (multiplies count by 4 and calls the function pointer at self+0x10 with element size 4, then accumula)
// sub_141528b50: forwards to fn at [self+0x10] with count 4*n, accumulates result into [self+8]

// Opaque_141528b50_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141528b50_data;

namespace {
// Struct_141528b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141528b50_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0x4];
    void* _readFn;  // 10  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_141528b50_self) == 0x18, "Struct_141528b50_self layout");
}
extern "C" int sub_141528b50(Struct_141528b50_self* self, Opaque_141528b50_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) passed by pointer as the 4-byte element size
    int result = (((int (*)(char*, void*, unsigned int, int*, int))self->_readFn))((char*)self, data, 4 * count, &elemSize, 1);  // src: GUESS (medium)
    self->_absoluteCurrentPos += result;
    return result;
}
