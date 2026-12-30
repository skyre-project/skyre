// name: std::function::~function_141259420  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259420: if this->+0x38 is set, call its vfunc+0x20 with (obj, obj!=this), then null the slot.

namespace {
// Struct_141259420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259420_a1 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259420_a1) == 0x40, "Struct_141259420_a1 layout");
}
extern "C" void sub_141259420(Struct_141259420_a1* callbackHolder /* src: GUESS (high) */) {
    char* v = callbackHolder->callable;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)callbackHolder);
        callbackHolder->callable = 0;
    }
}
