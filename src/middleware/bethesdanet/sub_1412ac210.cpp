// name: bnet::Callback::~Callback_FunctionOnly_1412ac210  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412ac210: if *(a1+0x10) is set, call it with *(a1+8) and clear a1+8; else clear a1+8. Returns the call result (or 0).

namespace {
// Struct_1412ac210_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac210_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac210_a1_2) == 0x18, "Struct_1412ac210_a1_2 layout");
}

namespace {
// Struct_1412ac210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac210_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac210_a1) == 0x10, "Struct_1412ac210_a1 layout");
}
extern "C" void* sub_1412ac210(Struct_1412ac210_a1* block /* src: GUESS (medium) */) {
    try {
        void* (*f)(void*) = *(void* (**)(void*))((Struct_1412ac210_a1_2*)block)->deleter;
        if (f) {
            void* r = f(block->resource);
            block->resource = 0;
            return r;
        }
        block->resource = 0;
        return f;
    } catch (...) {
        throw;
    }
}
