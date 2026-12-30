// name: bnet::Callback::~Callback_FunctionOnly_1412c85a0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)

namespace {
// Struct_1412c85a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c85a0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412c85a0_a1) == 0x18, "Struct_1412c85a0_a1 layout");
}
extern "C" void* sub_1412c85a0(Struct_1412c85a0_a1* callable /* src: GUESS (medium) */) {
    typedef void* (*fn_t)(void*);
    void* r;
    try {
        fn_t f = *(fn_t*)&callable->unk10;
        if (f) {
            r = f(callable->unk08);
            callable->unk08 = 0;
        } else {
            r = (void*)f;
            callable->unk08 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
