// name: std::function::~function_1412a1b20  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412a1b20: if self->+0x38 is set, call its vfunc[+0x20](obj, obj != self), then null the slot.

namespace {
// Struct_1412a1b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1b20_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a1b20_self) == 0x40, "Struct_1412a1b20_self layout");
}
extern "C" void sub_1412a1b20(Struct_1412a1b20_self* self) {
    char* obj = self->callable;
    if (obj) {
        bool ne = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, ne);
        self->callable = 0;
    }
}
