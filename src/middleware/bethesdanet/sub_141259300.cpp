// name: std::function::~function_141259300  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259300: if (self->+0x38) { vcall[+0x20](p, p != self); self->+0x38 = 0; }

namespace {
// Struct_141259300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259300_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259300_self) == 0x40, "Struct_141259300_self layout");
}
extern "C" void sub_141259300(Struct_141259300_self* self) {
    char* p = self->callable;
    if (p) {
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (char*)self);
        self->callable = 0;
    }
}
