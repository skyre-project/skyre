// name: NiBinaryStream::Read0x40ByteElements  // src: GUESS (confidence: high) (calls the stream's read function (+0x10) for count elements of 0x40 bytes and adds the result to the position)
// Calls fn ptr at self+0x10 with (a2, a3<<6, &0x40, 1) and accumulates the result into self+8.

// Opaque_1410b9c90_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b9c90_arg;

namespace {
// Struct_1410b9c90_self: a record only this function uses, as far as it is known; src: SHAPE (the class is NiBinaryStream, field names from there)
struct Struct_1410b9c90_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08
    unsigned char _pad_C[0x4];
    void* _readFn;  // 10
};
static_assert(sizeof(Struct_1410b9c90_self) == 0x18, "Struct_1410b9c90_self layout");
}
extern "C" int sub_1410b9c90(Struct_1410b9c90_self* self, Opaque_1410b9c90_arg* arg /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    int flags = 0x40;  // src: GUESS (low) passed by pointer to the callee
    int result = ((int (*)(void*, void*, unsigned int, int*, int))(self->_readFn))(
        self, arg, index << 6, &flags, 1);  // src: GUESS (medium)
    self->_absoluteCurrentPos += result;
    return result;
}
