// name: bnet::Callback::~Callback_FunctionOnly_1412ac670  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412ac670: if [a1+0x10] is set, call it on [a1+0x8], clear [a1+0x8], return the result (else clear and return 0).

namespace {
// Struct_1412ac670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac670_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ac670_a1) == 0x18, "Struct_1412ac670_a1 layout");
}
typedef void* (*sub_1412ac670_fn)(void*);
extern "C" void* sub_1412ac670(Struct_1412ac670_a1* block /* src: GUESS (medium) */) {
    try {
        sub_1412ac670_fn f = *(sub_1412ac670_fn*)&block->unk10;
        if (f) {
            void* r = f(block->unk08);
            block->unk08 = 0;
            return r;
        }
        block->unk08 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
