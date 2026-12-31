// name: bnet::Callback::~Callback_FunctionOnly_1412d1a20  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls optional callback at [a1+0x10] with payload [a1+8], then clears the payload.

namespace {
// Struct_1412d1a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1a20_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d1a20_a1) == 0x18, "Struct_1412d1a20_a1 layout");
}
extern "C" void sub_1412d1a20(Struct_1412d1a20_a1* callable /* src: GUESS (medium) */) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&callable->deleter);
        if (fn) {
            fn(callable->resource);
            callable->resource = nullptr;
        } else {
            callable->resource = nullptr;
        }
    } catch (...) {
        throw;
    }
}
