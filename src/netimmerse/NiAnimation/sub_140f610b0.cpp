// name: NiAnimation::AccumulateVirtualQueryCount  // src: GUESS (confidence: low) (calls vtbl+0x18 with an in-out int, adds the result into self+0x8)
// sub_140f610b0: calls vtbl[+0x18](this, a2, 4, &v, 1) and accumulates the int result into this->+0x8

// Opaque_140f610b0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f610b0_request;

namespace {
// Struct_140f610b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f610b0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f610b0_self) == 0x20, "Struct_140f610b0_self layout");
}
extern "C" int sub_140f610b0(Struct_140f610b0_self* self, Opaque_140f610b0_request* request /* src: GUESS (low) */) {
    int value = 4;  // src: GUESS (low) in-out int passed by pointer to the callee
    // Function pointer read directly from self+0x18 (not a vtable slot).
    int result = (((int (*)(void*, void*, int, int*, int))self->writeFn))(self, request, 4, &value, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}
