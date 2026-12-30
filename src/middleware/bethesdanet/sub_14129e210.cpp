// name: bnet::Callback::~Callback_FunctionOnly_14129e210  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls optional callback at this+0x10 with this+0x8 as arg, clears this+0x8, returns result.

namespace {
// Struct_14129e210_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14129e210_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e210_a1_2) == 0x18, "Struct_14129e210_a1_2 layout");
}

namespace {
// Struct_14129e210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e210_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e210_a1) == 0x10, "Struct_14129e210_a1 layout");
}
extern "C" void* sub_14129e210(Struct_14129e210_a1* holder /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_14129e210_a1_2*)holder)->deleter;
        if (fn) {
            void* r = fn(holder->resource);
            holder->resource = 0;
            return r;
        }
        holder->resource = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
