// name: bnet::Callback::~Callback_FunctionOnly_1412bbec0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412bbec0: reset a type-erased holder (invoke fn at +0x10, data at +8); clear data slot.

namespace {
// Struct_1412bbec0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbec0_a {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bbec0_a) == 0x18, "Struct_1412bbec0_a layout");
}
extern "C" void sub_1412bbec0(Struct_1412bbec0_a* a) {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&a->unk10);
        if (fn) {
            fn(a->unk08);
            a->unk08 = nullptr;
        } else {
            a->unk08 = nullptr;
        }
    } catch (...) {
        throw;
    }
}
