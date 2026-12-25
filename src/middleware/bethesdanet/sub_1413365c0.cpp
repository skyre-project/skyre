// name: bnet::Callback::~Callback_FunctionOnly_1413365c0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1413365c0: if (a1->+0x10) { r = a1->+0x10(a1->+8); a1->+8 = 0; return r; } a1->+8 = 0; return 0;

namespace {
// Struct_1413365c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413365c0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413365c0_a1) == 0x18, "Struct_1413365c0_a1 layout");
}
typedef void* (*sub_1413365c0_fn)(void*);

extern "C" void* sub_1413365c0(Struct_1413365c0_a1* a1) {
    try {
        sub_1413365c0_fn f = *(sub_1413365c0_fn*)&a1->unk10;
        if (f) {
            void* r = f(a1->unk08);
            a1->unk08 = 0;
            return r;
        }
        a1->unk08 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
