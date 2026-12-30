// name: std::function::~function_1412bbff0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412bbff0: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then clear the field.

namespace {
// Struct_1412bbff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbff0_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bbff0_self) == 0x40, "Struct_1412bbff0_self layout");
}
extern "C" void sub_1412bbff0(Struct_1412bbff0_self* self) {
    char* v = self->callable;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->callable = 0;
    }
}
