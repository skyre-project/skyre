// name: bnet::Callback::~Callback_FunctionOnly_1413365c0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1413365c0: if (a1->+0x10) { r = a1->+0x10(a1->+8); a1->+8 = 0; return r; } a1->+8 = 0; return 0;

namespace {
// Struct_1413365c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413365c0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413365c0_a1) == 0x18, "Struct_1413365c0_a1 layout");
}
typedef void* (*sub_1413365c0_fn)(void*);

extern "C" void* sub_1413365c0(Struct_1413365c0_a1* self /* src: GUESS (high) */) {
    try {
        sub_1413365c0_fn f = *(sub_1413365c0_fn*)&self->deleter;
        if (f) {
            void* r = f(self->resource);
            self->resource = 0;
            return r;
        }
        self->resource = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
