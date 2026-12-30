// name: ForwardRequestToSubObject  // src: GUESS (confidence: low) (loads sub-object at self+0x298, calls its vtable slot +0x10 with 0x40 bytes, accumulates result at +)
// Forwards a 0x40-byte request through the function pointer at target+0x10 and accumulates the result into target+8.

namespace {
// Struct_141088310_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088310_target {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141088310_target) == 0x18, "Struct_141088310_target layout");
}

// Opaque_141088310_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141088310_request;

namespace {
// Struct_141088310_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088310_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_141088310_self) == 0x2A0, "Struct_141088310_self layout");
}
extern "C" int sub_141088310(Struct_141088310_self* self /* src: GUESS (medium) */, Opaque_141088310_request* request /* src: GUESS (medium) */) {
    Struct_141088310_target* target = (Struct_141088310_target*)self->inStream;  // src: GUESS (medium) sub-object at +0x298
    int size = 0x40;  // src: GUESS (high) request size passed by pointer
    int forwarded = (((int (*)(char*, void*, int, int*, int))target->readFn))((char*)target, request, 0x40, &size, 1);  // src: GUESS (medium)
    target->currentPosition += forwarded;
    return forwarded;  // src: GUESS (low)
}
