// name: SubmitRequestToHandler  // src: GUESS (confidence: low) (forwards request to handler at self+0x2a0 via vtable slot +0x18, accumulates result into handler+8)
// sub_140199b80: forwards a2 to obj->fn@+0x18 with count 4 and flag 1, accumulates the result into obj->+8.

// Opaque_140199b80_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140199b80_request;

namespace {
// Struct_140199b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140199b80_self {
    unsigned char _pad_0[0x2A0];
    void* handler;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140199b80_self) == 0x2A8, "Struct_140199b80_self layout");
}

namespace {
// Struct_140199b80_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140199b80_handler {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140199b80_handler) == 0x20, "Struct_140199b80_handler layout");
}
extern "C" int sub_140199b80(Struct_140199b80_self* self /* src: GUESS (medium) */, Opaque_140199b80_request* request /* src: GUESS (low) */) {
    Struct_140199b80_handler* handler = (Struct_140199b80_handler*)self->handler;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    int result = (((int (*)(void*, void*, int, int*, int))handler->writeFunc))(handler, request, 4, &count, 1);  // src: GUESS (medium)
    handler->totalBytes += result;  // running total kept on the handler
    return result;
}
