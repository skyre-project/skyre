// name: NiBinaryStream::WriteBytes  // src: GUESS (confidence: high) (calls the stream's write function (+0x18) for a number of single bytes and adds the result to the position)
// Calls the function pointer at this+0x18 with (this, a2, a3, &1, 1) and accumulates the result into this+0x8.

// Opaque_141095230_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141095230_arg2;

// Opaque_141095230_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141095230_arg3;

namespace {
// Struct_141095230_self: a record only this function uses, as far as it is known; src: SHAPE (the class is NiBinaryStream, field names from there)
struct Struct_141095230_self {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08
    unsigned char _pad_C[0xC];
    void* _writeFn;  // 18
};
static_assert(sizeof(Struct_141095230_self) == 0x20, "Struct_141095230_self layout");
}
extern "C" int sub_141095230(Struct_141095230_self* self, Opaque_141095230_arg2* arg2 /* src: GUESS (low) */, Opaque_141095230_arg3* arg3 /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low) out-param passed by pointer, starts at 1
    int result = (((int (*)(void*, void*, void*, int*, int))self->_writeFn))(self, arg2, arg3, &flag, 1);  // src: GUESS (medium)
    self->_absoluteCurrentPos += result;
    return result;
}
