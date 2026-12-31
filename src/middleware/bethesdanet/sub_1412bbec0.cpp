// name: bnet::Callback::~Callback_FunctionOnly_1412bbec0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412bbec0: reset a type-erased holder (invoke fn at +0x10, data at +8); clear data slot.

namespace {
// Struct_1412bbec0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbec0_a {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bbec0_a) == 0x18, "Struct_1412bbec0_a layout");
}
extern "C" void sub_1412bbec0(Struct_1412bbec0_a* a) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&a->deleter);
        if (fn) {
            fn(a->resource);
            a->resource = nullptr;
        } else {
            a->resource = nullptr;
        }
    } catch (...) {
        throw;
    }
}
