// name: ProcessChildRequest  // src: GUESS (confidence: low) (forwards request to child at +0x2a0 via fn-ptr at +0x18, accumulates result into child+8)
// sub_141092530: forwards a2 with a stored int 4 through the object's fn-ptr at +0x18, accumulates the result into +8

// Opaque_141092530_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092530_request;

namespace {
// Struct_141092530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092530_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141092530_self) == 0x2A8, "Struct_141092530_self layout");
}

namespace {
// Struct_141092530_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141092530_child {
    unsigned char _pad_0[0x8];
    int processedSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141092530_child) == 0x20, "Struct_141092530_child layout");
}
extern "C" int sub_141092530(Struct_141092530_self* self /* src: GUESS (medium) */, Opaque_141092530_request* request /* src: GUESS (low) */) {
    Struct_141092530_child* child = (Struct_141092530_child*)self->stream;  // src: GUESS (low)
    int mode = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))child->transferFunction))(child, request, 4, &mode, 1);  // src: GUESS (low)
    child->processedSize += result;
    return result;
}
