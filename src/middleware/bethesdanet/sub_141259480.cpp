// name: std::function::~function_141259480  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259480: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }

namespace {
// Struct_141259480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259480_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259480_self) == 0x40, "Struct_141259480_self layout");
}
extern "C" void sub_141259480(Struct_141259480_self* self) {
    char* obj = self->callable;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->callable = 0;
    }
}
