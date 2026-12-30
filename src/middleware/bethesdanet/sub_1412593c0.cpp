// name: std::function::~function_1412593c0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Clears self->+0x38 after calling its vfunc slot +0x20 with (obj, obj != self) if non-null.

namespace {
// Struct_1412593c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412593c0_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412593c0_self) == 0x40, "Struct_1412593c0_self layout");
}
extern "C" void sub_1412593c0(Struct_1412593c0_self* self) {
    char* obj = self->callable;
    if (obj) {
        bool f = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        self->callable = 0;
    }
}
