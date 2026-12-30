// name: NiMain_AccumulateVirtualResult  // src: GUESS (confidence: low) (calls vtbl slot 0x18 with out-flag=1, adds the result into this+8 and returns it; no callers or stri)
// sub_140ee85f0: calls vtbl[0x18](this,a2,a3,&v5,1) with v5=1, adds the result to this->[+8], returns it.

// Opaque_140ee85f0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee85f0_context;

// Opaque_140ee85f0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee85f0_input;

namespace {
// Struct_140ee85f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee85f0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee85f0_self) == 0x20, "Struct_140ee85f0_self layout");
}
extern "C" int sub_140ee85f0(Struct_140ee85f0_self* self, Opaque_140ee85f0_context* context /* src: GUESS (low) */, Opaque_140ee85f0_input* input /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low) out-param passed by pointer
    int result = (((int (*)(void*, void*, void*, int*, int))self->writeFn))(self, context, input, &flag, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
