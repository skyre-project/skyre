// name: bnet::Callback::~Callback_FunctionOnly_1412ac570  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412ac570: if (self->fn) { r = self->fn(self->arg); self->arg = 0; return r; } else { self->arg = 0; return 0; }

namespace {
// Struct_1412ac570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac570_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac570_a1) == 0x18, "Struct_1412ac570_a1 layout");
}
extern "C" void* sub_1412ac570(Struct_1412ac570_a1* block /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    void* r = 0;
    try {
        Fn f = *(Fn*)&block->deleter;
        if (f) {
            r = f(block->resource);
            block->resource = 0;
        } else {
            block->resource = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
