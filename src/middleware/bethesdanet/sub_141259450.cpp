// name: std::function::~function_141259450  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls virtual slot +0x20 on the child at this+0x38 (passing child != this), then clears that slot.

namespace {
// Struct_141259450_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259450_a1 {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259450_a1) == 0x40, "Struct_141259450_a1 layout");
}
extern "C" void sub_141259450(Struct_141259450_a1* callbackHolder /* src: GUESS (high) */) {
    void* v = callbackHolder->callable;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (void*)callbackHolder);
        callbackHolder->callable = 0;
    }
}
