// name: ForwardInputToHandler  // src: GUESS (confidence: low) (loads handler from self+0x2a0, calls its virtual slot 0x18 with input, adds result to handler+8)

// Opaque_14108fd90_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108fd90_input;

namespace {
// Struct_14108fd90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108fd90_self {
    unsigned char _pad_0[0x2A0];
    void* handler;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14108fd90_self) == 0x2A8, "Struct_14108fd90_self layout");
}

namespace {
// Struct_14108fd90_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108fd90_handler {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14108fd90_handler) == 0x20, "Struct_14108fd90_handler layout");
}
extern "C" int sub_14108fd90(Struct_14108fd90_self* self /* src: GUESS (medium) */, Opaque_14108fd90_input* input /* src: GUESS (low) */) {
    Struct_14108fd90_handler* handler = (Struct_14108fd90_handler*)self->handler;  // src: GUESS (medium) (object stored at +0x2a0 of self)
    int flag = 1;  // src: GUESS (low) (in/out int passed by pointer)
    // Virtual call at slot 0x18 of handler; result is added to counter at handler+8.
    int result = (((int (*)(void*, void*, int, int*, int))handler->writeFunc))(handler, input, 1, &flag, 1);  // src: GUESS (medium) (return value of call)
    handler->totalBytes += result;
    return result;
}
