// name: bnet::Callback::~Callback_FunctionOnly_1412a17c0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412a17c0: if a1->+0x10 is non-null, call it with a1->+8, then clear a1->+8; returns the fn result.

namespace {
// Struct_1412a17c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a17c0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    void* deleter;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a17c0_a1) == 0x18, "Struct_1412a17c0_a1 layout");
}
extern "C" void* sub_1412a17c0(Struct_1412a17c0_a1* holder /* src: GUESS (medium) */) noexcept {
    void* r = holder->deleter;
    try {
        if (r) {
            r = ((void* (*)(void*))r)(holder->resource);
            holder->resource = 0;
        } else {
            holder->resource = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
