// name: bnet::Callback::~Callback_FunctionOnly_1412a1780  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412a1780: if fn@+0x10 is set, call it with @+0x8 and clear @+0x8; else clear @+0x8.

namespace {
// Struct_1412a1780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1780_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412a1780_a1) == 0x18, "Struct_1412a1780_a1 layout");
}
typedef void* (*Fn1412a1780)(void*);
extern "C" void* sub_1412a1780(Struct_1412a1780_a1* a1) {
    try {
        Fn1412a1780 f = *(Fn1412a1780*)&a1->unk10;
        if (f) {
            void* r = f(a1->unk08);
            a1->unk08 = 0;
            return r;
        }
        a1->unk08 = 0;
        return f;
    } catch (...) {
        throw;
    }
}
