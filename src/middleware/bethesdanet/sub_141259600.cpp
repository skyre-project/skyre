// name: std::function::~function_141259600  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Releases child at +0x38 via vtable slot +0x20 (passing child != self), then nulls the slot.

namespace {
// Struct_141259600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259600_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259600_self) == 0x40, "Struct_141259600_self layout");
}
extern "C" void sub_141259600(Struct_141259600_self* self) {
    char* obj = self->callable;
    if (obj) {
        bool r = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, r);
        self->callable = 0;
    }
}
