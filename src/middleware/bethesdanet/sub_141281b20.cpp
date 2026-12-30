// name: bnet::Callback::~Callback_FunctionOnly_141281b20  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls the functor at +0x10 with the payload at +0x8, clears the payload slot, returns the call result.

namespace {
// Struct_141281b20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141281b20_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141281b20_a1_2) == 0x18, "Struct_141281b20_a1_2 layout");
}

namespace {
// Struct_141281b20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281b20_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281b20_a1) == 0x10, "Struct_141281b20_a1 layout");
}
extern "C" void* sub_141281b20(Struct_141281b20_a1* holder /* src: GUESS (medium) */) {
    void* r;
    try {
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_141281b20_a1_2*)holder)->deleter;
        if (fn) {
            r = fn(holder->resource);
            holder->resource = 0;
        } else {
            r = fn;
            holder->resource = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
