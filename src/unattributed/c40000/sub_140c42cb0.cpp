// name: WriteInt32Counted  // src: GUESS (confidence: low) (calls indirect slot at self+0x10 with size 4 and count 1, accumulates result into self+0x8)

// Opaque_140c42cb0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42cb0_request;

namespace {
// Struct_140c42cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42cb0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42cb0_self) == 0x18, "Struct_140c42cb0_self layout");
}
extern "C" int sub_140c42cb0(Struct_140c42cb0_self* self, Opaque_140c42cb0_request* request /* src: GUESS (low) */) {
    // Slot at self+0x10 is a function pointer; its result is added to the counter at self+0x8.
    int count = 4;  // src: GUESS (low)
    int written = (((int (*)(void*, void*, int, int*, int))self->readFunc))(self, request, 4, &count, 1);  // src: GUESS (low)
    self->position += written;
    return written;  // src: GUESS (low)
}
