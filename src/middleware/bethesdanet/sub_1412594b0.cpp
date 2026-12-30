// name: std::function::~function_1412594b0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412594b0: if self->+0x38 is non-null, call its vfunc[+0x20](obj, obj != self) and null the slot.

namespace {
// Struct_1412594b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412594b0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412594b0_self) == 0x40, "Struct_1412594b0_self layout");
}
extern "C" void sub_1412594b0(Struct_1412594b0_self* self) {
    void* obj = self->callable;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (void*)self);
        self->callable = 0;
    }
}
