// name: BSGraphics::Renderer::AccumulateSubmitCount  // src: GUESS (confidence: low) (forwards arg through vtable slot 0x18 of self+0x2a0 and adds the result into obj+8)
// sub_14153b640: calls obj->fn18(obj, a2, 4, &v, 1) and accumulates the result into obj->+8.

namespace {
// Struct_14153b640_backend: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153b640_backend {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0xC];
    void* _writeFn;  // 18  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_14153b640_backend) == 0x20, "Struct_14153b640_backend layout");
}

namespace {
// Struct_14153b640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153b640_self {
    unsigned char _pad_0[0x2A0];
    void* backend;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14153b640_self) == 0x2A8, "Struct_14153b640_self layout");
}
extern "C" int sub_14153b640(Struct_14153b640_self* self /* src: GUESS (high) */, long long arg /* src: GUESS (low) */) {
    int submitKind;  // src: GUESS (low)
    // Backend object held at self+0x2a0; its submit count accumulates at +8.
    Struct_14153b640_backend* backend = (Struct_14153b640_backend*)self->backend;  // src: GUESS (medium)
    submitKind = 4;
    int submitResult = (((int (*)(char*, long long, int, int*, int))backend->_writeFn))((char*)backend, arg, 4, &submitKind, 1);  // src: GUESS (medium)
    backend->_absoluteCurrentPos += submitResult;
    return submitResult;  // src: GUESS (low)
}
