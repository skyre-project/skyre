// name: bnet::HttpRequest::GetId  // src: GUESS (confidence: medium) (the +0x78 field of the object at +0x21fc0, or -1. csv). From the bytes)
// sub_141374870 -- the +0x78 field of the object at +0x21fc0, or -1.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_141374870_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374870_o {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_141374870_o) == 0x80, "Struct_141374870_o layout");
}

namespace {
// Struct_141374870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374870_self {
    unsigned char _pad_0[0x21FC0];
    char* unk21FC0;  // 21FC0
};
static_assert(sizeof(Struct_141374870_self) == 0x21FC8, "Struct_141374870_self layout");
}
extern "C" unsigned long long sub_141374870(Struct_141374870_self* self) {
    Struct_141374870_o* o = (Struct_141374870_o*)self->unk21FC0;
    return o ? o->unk78 : ~0ull;
}
