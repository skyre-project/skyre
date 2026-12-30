// name: bnet::Callback::~Callback_FunctionOnly_141299c30  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_141299c30: if fn at +0x10 is set, call it with +8 and clear +8; else clear +8. Returns result.

namespace {
// Struct_141299c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299c30_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141299c30_a1) == 0x18, "Struct_141299c30_a1 layout");
}
typedef void* (*sub_141299c30_fn)(void*);
extern "C" void* sub_141299c30(Struct_141299c30_a1* holder /* src: GUESS (medium) */) {
    try {
        sub_141299c30_fn f = *(sub_141299c30_fn*)&holder->deleter;
        if (f) {
            void* r = f(holder->resource);
            holder->resource = 0;
            return r;
        }
        holder->resource = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
