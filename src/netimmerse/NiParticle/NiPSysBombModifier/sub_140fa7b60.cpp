// name: ReadStreamUInt32  // src: GUESS (confidence: medium) (calls stream read slot +0x10 for 4 bytes, advances position counter at +8, stores value to *out)
// sub_140fa7b60: calls obj->0x298 fn-ptr at +0x10 with (obj,&v6,4,&v5,1), accumulates result into obj+8, stores v6 to *out.

namespace {
struct Struct_140fa7b60_inner;
}

namespace {
// Struct_140fa7b60_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa7b60_inner {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa7b60_inner) == 0x18, "Struct_140fa7b60_inner layout");
}

namespace {
// Struct_140fa7b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa7b60_self {
    unsigned char _pad_0[0x298];
    Struct_140fa7b60_inner* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa7b60_self) == 0x2A0, "Struct_140fa7b60_self layout");
}
extern "C" unsigned int sub_140fa7b60(Struct_140fa7b60_self* self /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    Struct_140fa7b60_inner* inner = self->inStream;  // object at +0x298 has no header layout yet (src: GUESS (low))
    int count = 4;  // src: GUESS (low)
    unsigned int result;  // src: GUESS (medium)
    inner->currentPosition += ((int (*)(char*, unsigned int*, int, int*, int))(inner->readFn))((char*)inner, &result, 4, &count, 1);
    *out = result;
    return result;
}
