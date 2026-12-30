// name: hkAccumulateVirtualResult  // src: GUESS (confidence: low) (vtable slot +0x10 call with flag out-param, result added to self+8)
// sub_14105bca0: vcall slot+0x10(self,a2,a3,&v=1,1); self->+8 += result; return result

// Opaque_14105bca0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bca0_context;

// Opaque_14105bca0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bca0_request;

namespace {
// Struct_14105bca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bca0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bca0_self) == 0x18, "Struct_14105bca0_self layout");
}
extern "C" int sub_14105bca0(Struct_14105bca0_self* self, Opaque_14105bca0_request* request /* src: GUESS (low) */, Opaque_14105bca0_context* context /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) passed by address to the callee, which may write it
    int result = (((int (*)(void*, void*, void*, int*, int))self->readFn))(self, request, context, &flag, 1);  // src: GUESS (medium)
    self->position += result;  // accumulates the callee result into a running total
    return result;
}
