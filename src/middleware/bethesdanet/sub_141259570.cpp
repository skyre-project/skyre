// name: std::function::~function_141259570  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259570: if this->+0x38 is set, call its vslot 0x20 with (obj, obj != this), then clear +0x38.

namespace {
// Struct_141259570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259570_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259570_self) == 0x40, "Struct_141259570_self layout");
}
extern "C" void sub_141259570(Struct_141259570_self* self) {
    void* obj = self->callable;
    if (obj) {
        bool b = (char*)obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, b);
        self->callable = 0;
    }
}
