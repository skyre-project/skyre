// name: DispatchAndAccumulateCount  // src: GUESS (confidence: low) (calls fn-ptr at this+0x10, adds its return into this+8; purpose unclear)
// sub_140ee85c0: call fn-ptr at this+0x10 with (this,a2,a3,&flag=1,1), then this->+8 += result

// Opaque_140ee85c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee85c0_arg2;

// Opaque_140ee85c0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee85c0_arg3;

namespace {
// Struct_140ee85c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee85c0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee85c0_self) == 0x18, "Struct_140ee85c0_self layout");
}
extern "C" int sub_140ee85c0(Struct_140ee85c0_self* self, Opaque_140ee85c0_arg2* arg2 /* src: GUESS (low) */, Opaque_140ee85c0_arg3* arg3 /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) passed by address; callee may write it back
    int result = (((int (*)(char*, void*, void*, int*, int))self->readFn))((char*)self, arg2, arg3, &flag, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
