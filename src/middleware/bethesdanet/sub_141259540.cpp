// name: std::function::~function_141259540  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259540: if (self->+0x38) { r = child->vfn[4](child, child != self); self->+0x38 = 0; } return r;

namespace {
// Struct_141259540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259540_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259540_self) == 0x40, "Struct_141259540_self layout");
}
extern "C" __int64 sub_141259540(Struct_141259540_self* self) {
    char* c = self->callable;
    __int64 r;
    if (c) {
        r = (*(__int64 (**)(void*, bool))(*(char**)c + 0x20))(c, c != (char*)self);
        self->callable = 0;
    }
    return r;
}
