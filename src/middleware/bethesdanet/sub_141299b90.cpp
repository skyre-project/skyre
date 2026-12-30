// name: bnet::Callback::~Callback_FunctionOnly_141299b90  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_141299b90: if (a1->fn) r = a1->fn(a1->arg); a1->arg = 0; return r (r = 0 if no fn)

namespace {
// Struct_141299b90_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141299b90_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141299b90_a1_2) == 0x18, "Struct_141299b90_a1_2 layout");
}

namespace {
// Struct_141299b90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299b90_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141299b90_a1) == 0x10, "Struct_141299b90_a1 layout");
}
extern "C" void* sub_141299b90(Struct_141299b90_a1* holder /* src: GUESS (medium) */) {
    void* (*fn)(void*) = *(void* (**)(void*))((Struct_141299b90_a1_2*)holder)->deleter;
    void* r = 0;
    try {
        if (fn) {
            r = fn(holder->resource);
            holder->resource = 0;
        } else {
            holder->resource = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
