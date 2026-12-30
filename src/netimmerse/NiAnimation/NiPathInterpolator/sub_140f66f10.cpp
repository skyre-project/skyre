// name: NiPathInterpolator::DispatchRequest  // src: GUESS (confidence: low) (loads sub-handler at +0x298, virtual call slot +0x10 with mode 2, accumulates result into handler co)
// sub_140f66f10: call obj->fn@+0x10(obj, a2, 2, &v4, 1), then obj->[+8] += result

// Opaque_140f66f10_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f66f10_request;

namespace {
// Struct_140f66f10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f66f10_obj {
    unsigned char _pad_0[0x298];
    void* handler;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f66f10_obj) == 0x2A0, "Struct_140f66f10_obj layout");
}

namespace {
// Struct_140f66f10_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f66f10_handler {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f66f10_handler) == 0x18, "Struct_140f66f10_handler layout");
}
extern "C" int sub_140f66f10(Struct_140f66f10_obj* obj /* src: GUESS (low) */, Opaque_140f66f10_request* request /* src: GUESS (low) */) {
    Struct_140f66f10_handler* handler = (Struct_140f66f10_handler*)obj->handler;  // src: GUESS (medium)
    int mode = 2;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))handler->readFn))(handler, request, 2, &mode, 1);  // src: GUESS (low)
    handler->position += result;  // accumulate the call result in the handler's counter
    return result;
}
