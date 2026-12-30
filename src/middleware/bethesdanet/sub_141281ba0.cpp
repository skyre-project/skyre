// name: bnet::Callback::~Callback_FunctionOnly_141281ba0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls the callback at this+0x10 with payload this+8 if set, then clears the payload slot.

namespace {
// Struct_141281ba0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281ba0_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141281ba0_p) == 0x18, "Struct_141281ba0_p layout");
}
extern "C" void* sub_141281ba0(Struct_141281ba0_p* p) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = *(Fn*)&p->deleter;
        if (f) {
            void* r = f(p->resource);
            p->resource = 0;
            return r;
        }
        p->resource = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
