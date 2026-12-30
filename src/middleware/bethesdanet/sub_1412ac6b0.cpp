// name: bnet::Callback::~Callback_FunctionOnly_1412ac6b0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Invoke optional callback at +0x10 on payload +0x8, clear payload slot, return callback result.

namespace {
// Struct_1412ac6b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac6b0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac6b0_a1) == 0x18, "Struct_1412ac6b0_a1 layout");
}
extern "C" void* sub_1412ac6b0(Struct_1412ac6b0_a1* block /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = *(Fn*)&block->deleter;
        void* r = 0;
        if (f) {
            r = f(block->resource);
            block->resource = 0;
        } else {
            block->resource = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
