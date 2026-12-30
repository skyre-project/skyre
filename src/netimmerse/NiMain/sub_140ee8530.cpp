// name: NiNode::CallVirtualAndAccumulate  // src: GUESS (confidence: low) (dispatches through vtable slot self+0x10 with a flag out-param, then adds the result into self+8)
// sub_140ee8530: calls *(self+0x10)(self,a2,a3,&v=1,1) and accumulates the result into self+8.

// Opaque_140ee8530_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8530_a2;

// Opaque_140ee8530_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8530_a3;

namespace {
// Struct_140ee8530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8530_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8530_self) == 0x18, "Struct_140ee8530_self layout");
}
extern "C" int sub_140ee8530(Struct_140ee8530_self* self, Opaque_140ee8530_a2* a2 /* src: GUESS (low) */, Opaque_140ee8530_a3* a3 /* src: GUESS (low) */) {
    int flag = 1;  // passed by address to the callee, which may update it (src: GUESS (low))
    int result = (((int (*)(void*, void*, void*, int*, int))self->readFn))(self, a2, a3, &flag, 1);  // src: GUESS (low)
    self->position += result;  // running total kept in self+8
    return result;
}
