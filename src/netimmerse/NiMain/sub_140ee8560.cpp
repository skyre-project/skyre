// name: NiTCallbackDispatch::Invoke  // src: GUESS (confidence: low) (calls a function pointer stored at this+0x10 and adds the result into this+0x8; class and purpose ar)
// sub_140ee8560: call fnptr at this+0x10 with (this,a2,a3,&flag=1,1), accumulate result into this+8, return it

// Opaque_140ee8560_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8560_arg2;

// Opaque_140ee8560_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8560_arg3;

namespace {
// Struct_140ee8560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8560_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8560_self) == 0x18, "Struct_140ee8560_self layout");
}
extern "C" int sub_140ee8560(Struct_140ee8560_self* self /* src: GUESS (high) */, Opaque_140ee8560_arg2* arg2 /* src: GUESS (low) */, Opaque_140ee8560_arg3* arg3 /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium)
    int callResult = (((int (*)(char*, void*, void*, int*, int))self->readFn))((char*)self, arg2, arg3, &flag, 1);  // src: GUESS (medium)
    self->position += callResult;
    return callResult;  // src: GUESS (low)
}
