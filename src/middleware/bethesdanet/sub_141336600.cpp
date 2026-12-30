// name: bnet::Callback::~Callback_FunctionOnly_141336600  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls *(a1+0x10) with *(a1+8) if set, clears *(a1+8), returns the call result.

namespace {
// Struct_141336600_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141336600_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336600_a1) == 0x18, "Struct_141336600_a1 layout");
}
extern "C" void* sub_141336600(Struct_141336600_a1* self /* src: GUESS (high) */) {
    void* (*fn)(void*) = *(void* (**)(void*))self->deleter;
    try {
        if (fn) {
            void* r = fn(self->resource);
            self->resource = 0;
            return r;
        }
        self->resource = 0;
    } catch (...) {
        throw;
    }
    return 0;
}
