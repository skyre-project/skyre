// name: bnet::Callback::~Callback_FunctionOnly_1412d1a20  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls optional callback at [a1+0x10] with payload [a1+8], then clears the payload.

namespace {
// Struct_1412d1a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d1a20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412d1a20_a1) == 0x18, "Struct_1412d1a20_a1 layout");
}
extern "C" void sub_1412d1a20(Struct_1412d1a20_a1* callable /* src: GUESS (medium) */) {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&callable->unk10);
        if (fn) {
            fn(callable->unk08);
            callable->unk08 = nullptr;
        } else {
            callable->unk08 = nullptr;
        }
    } catch (...) {
        throw;
    }
}
