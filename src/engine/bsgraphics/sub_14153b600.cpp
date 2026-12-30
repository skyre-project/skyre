// name: ReadUInt32Array  // src: GUESS (confidence: low) (Virtual slot +0x18 called with byte count 4*count, element size 4, and +8 accumulates a running tran)
// sub_14153b600: calls this->fn[+0x18](this, a2, 4*a3, &4, 1), accumulates result into this->+8, returns it

// Opaque_14153b600_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14153b600_buffer;

namespace {
// Struct_14153b600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153b600_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0xC];
    unsigned long long _writeFn;  // 18  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_14153b600_self) == 0x20, "Struct_14153b600_self layout");
}
typedef int (*sub_14153b600_fn)(char*, void*, unsigned int, int*, int);

extern "C" int sub_14153b600(Struct_14153b600_self* self /* src: GUESS (medium) */, Opaque_14153b600_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    sub_14153b600_fn f = (sub_14153b600_fn)self->_writeFn;  // src: GUESS (medium) function pointer loaded from slot +0x18
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the size argument
    int result = f((char*)self, buffer, 4 * count, &elemSize, 1);  // src: GUESS (medium) count returned by the callee
    self->_absoluteCurrentPos += result;
    return result;
}
