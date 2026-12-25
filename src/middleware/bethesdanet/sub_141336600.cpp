// name: bnet::Callback::~Callback_FunctionOnly_141336600  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls *(a1+0x10) with *(a1+8) if set, clears *(a1+8), returns the call result.

namespace {
// Struct_141336600_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141336600_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141336600_a1) == 0x18, "Struct_141336600_a1 layout");
}
extern "C" void* sub_141336600(Struct_141336600_a1* a1) {
    void* (*fn)(void*) = *(void* (**)(void*))a1->unk10;
    try {
        if (fn) {
            void* r = fn(a1->unk08);
            a1->unk08 = 0;
            return r;
        }
        a1->unk08 = 0;
    } catch (...) {
        throw;
    }
    return 0;
}
