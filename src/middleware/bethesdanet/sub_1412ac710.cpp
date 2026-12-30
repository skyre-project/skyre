// name: std::function::~function_1412ac710  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls vtable slot 4 on the pointer at this+0x38 (passing whether it differs from this), then clears that pointer.

namespace {
// Struct_1412ac710_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac710_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac710_self) == 0x40, "Struct_1412ac710_self layout");
}
extern "C" void sub_1412ac710(Struct_1412ac710_self* self) {
    char* v = self->callable;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->callable = 0;
    }
}
