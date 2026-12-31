// name: bnet::Callback::~Callback_FunctionOnly_141299cd0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_141299cd0: if *(a1+0x10) is set, call it with *(a1+8), then zero *(a1+8).

namespace {
// Struct_141299cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299cd0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141299cd0_a1) == 0x18, "Struct_141299cd0_a1 layout");
}
extern "C" void sub_141299cd0(Struct_141299cd0_a1* holder /* src: GUESS (medium) */) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&holder->deleter);
        if (fn) {
            fn(holder->resource);
            holder->resource = nullptr;
        } else {
            holder->resource = nullptr;
        }
    } catch (...) {
        throw;
    }
}
