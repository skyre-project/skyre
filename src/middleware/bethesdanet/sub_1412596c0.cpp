// name: std::function::~function_1412596c0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412596c0: if this->[+0x38] is non-null, call its vfunc +0x20 with (obj, obj != this), then clear the field.

namespace {
// Struct_1412596c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412596c0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412596c0_self) == 0x40, "Struct_1412596c0_self layout");
}
extern "C" void sub_1412596c0(Struct_1412596c0_self* self) {
    void* v = self->callable;
    if (v) {
        bool b = v != self;
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->callable = 0;
    }
}
