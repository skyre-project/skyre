// name: std::function::~function_1412bbf90  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412bbf90: if child at +0x38 is non-null, call its vfunc[4](child, child != this), then clear +0x38.

namespace {
// Struct_1412bbf90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbf90_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bbf90_self) == 0x40, "Struct_1412bbf90_self layout");
}
extern "C" void sub_1412bbf90(Struct_1412bbf90_self* self) {
    char* c = self->callable;
    if (c) {
        bool b = c != (char*)self;
        (*(void (**)(void*, bool))(*(char**)c + 0x20))(c, b);
        self->callable = 0;
    }
}
