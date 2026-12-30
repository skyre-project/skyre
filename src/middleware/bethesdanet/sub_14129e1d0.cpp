// name: bnet::Callback::~Callback_FunctionOnly_14129e1d0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_14129e1d0: if (self->fn) { self->ret = self->fn(self->arg); } self->arg = 0;

namespace {
// Struct_14129e1d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14129e1d0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e1d0_a1_2) == 0x18, "Struct_14129e1d0_a1_2 layout");
}

namespace {
// Struct_14129e1d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e1d0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e1d0_a1) == 0x10, "Struct_14129e1d0_a1 layout");
}
extern "C" void* sub_14129e1d0(Struct_14129e1d0_a1* holder /* src: GUESS (medium) */) {
    void* (*fn)(void*) = *(void* (**)(void*))((Struct_14129e1d0_a1_2*)holder)->deleter;
    if (fn) {
        void* r = fn(holder->resource);
        holder->resource = 0;
        return r;
    }
    holder->resource = 0;
    return fn;
}
