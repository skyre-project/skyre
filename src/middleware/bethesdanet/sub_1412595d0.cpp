// name: std::function::~function_1412595d0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412595d0: if this->+0x38 is non-null, call its vtable[0x20](child, child != this), then null the slot.

namespace {
// Struct_1412595d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412595d0_s {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412595d0_s) == 0x40, "Struct_1412595d0_s layout");
}
extern "C" void sub_1412595d0(void* self) {
    Struct_1412595d0_s* s = (Struct_1412595d0_s*)self;
    void* obj = s->callable;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        s->callable = 0;
    }
}
