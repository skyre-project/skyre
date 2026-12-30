// name: hkHandlerDispatch_Invoke  // src: GUESS (confidence: low) (loads handler from self+0x298, calls its slot at +0x10 with a flag, accumulates the result into hand)
// Calls the callback at obj(a1->0x298)+0x10 with (obj, a2, 1, &flag, 1) and accumulates the result into obj+8.

// Opaque_14105bea0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bea0_request;

namespace {
// Struct_14105bea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bea0_self {
    unsigned char _pad_0[0x298];
    void* handler;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_14105bea0_self) == 0x2A0, "Struct_14105bea0_self layout");
}

namespace {
// Struct_14105bea0_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bea0_handler {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bea0_handler) == 0x18, "Struct_14105bea0_handler layout");
}
extern "C" int sub_14105bea0(Struct_14105bea0_self* self /* src: GUESS (low) */, Opaque_14105bea0_request* request /* src: GUESS (low) */) {
    Struct_14105bea0_handler* handler = (Struct_14105bea0_handler*)self->handler;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (medium)
    int callResult = (((int (*)(void*, void*, int, int*, int))handler->readFn))(handler, request, 1, &flag, 1);  // src: GUESS (medium)
    handler->position += callResult;
    return callResult;  // src: GUESS (low)
}
