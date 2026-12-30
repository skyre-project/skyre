// name: std::function::~function_141281ef0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141281ef0: if this->+0x38 is set, call its vslot+0x20(obj, obj!=this) and clear the slot.

namespace {
// Struct_141281ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281ef0_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281ef0_self) == 0x40, "Struct_141281ef0_self layout");
}
extern "C" void sub_141281ef0(Struct_141281ef0_self* self) {
    char* obj = self->callable;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->callable = 0;
    }
}
