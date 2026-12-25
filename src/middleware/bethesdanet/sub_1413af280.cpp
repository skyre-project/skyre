// name: bnet::Callback::~Callback_FunctionOnly_1413af280  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Invokes the callback at [a1+0x10] on [a1+8] if set, then clears [a1+8]; returns the callback result.

namespace {
// Struct_1413af280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413af280_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413af280_a1) == 0x18, "Struct_1413af280_a1 layout");
}
typedef long long (*sub_1413af280_fn)(long long);

extern "C" long long sub_1413af280(Struct_1413af280_a1* a1) {
    try {
        sub_1413af280_fn f = *(sub_1413af280_fn*)&a1->unk10;
        long long r = 0;
        if (f) {
            r = f(a1->unk08);
            a1->unk08 = 0;
        } else {
            a1->unk08 = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
