// name: WriteVector3Array  // src: GUESS (confidence: low) (count*3 four-byte elements passed to a handler virtual at +0x10; handler+8 accumulates bytes written)

// Opaque_140ef3090_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef3090_input;

namespace {
// Struct_140ef3090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3090_self {
    unsigned char _pad_0[0x298];
    void* handler;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef3090_self) == 0x2A0, "Struct_140ef3090_self layout");
}

namespace {
// Struct_140ef3090_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef3090_handler {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef3090_handler) == 0x18, "Struct_140ef3090_handler layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140ef3090(Struct_140ef3090_self* self /* src: GUESS (low) */, Opaque_140ef3090_input* input /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    typedef int (*Fn)(void*, void*, unsigned, int*, int);
    Struct_140ef3090_handler* handler = (Struct_140ef3090_handler*)self->handler;  // src: GUESS (low)
    int componentSize = 4;  // src: GUESS (low)  // element size in bytes: each of the count*3 elements is 4 bytes
    int result = (((Fn)handler->readFunc))(handler, input, (count * 3) << 2, &componentSize, 1);  // src: GUESS (low)
    handler->position += result;
    return result;
}
