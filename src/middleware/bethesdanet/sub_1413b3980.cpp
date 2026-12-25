// name: bnet::Callback::~Callback_FunctionOnly_1413b3980  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls the callback at self+0x10 with self+0x8 as argument if set, then clears self+0x8; returns the callback's result.

namespace {
// Struct_1413b3980_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3980_p {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b3980_p) == 0x18, "Struct_1413b3980_p layout");
}
typedef void* (*sub_1413b3980_fn)(void*);

extern "C" void* sub_1413b3980(Struct_1413b3980_p* p) {
    sub_1413b3980_fn f = *(sub_1413b3980_fn*)&p->unk10;
    if (f) {
        void* r;
        try {
            r = f(p->unk08);
        } catch (...) {
            throw;
        }
        p->unk08 = 0;
        return r;
    }
    p->unk08 = 0;
    return f;
}
