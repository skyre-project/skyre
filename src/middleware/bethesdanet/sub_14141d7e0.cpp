// name: bnet::Callback::~Callback_FunctionOnly_14141d7e0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls optional cleanup fn at +0x10 with arg at +0x8, then nulls +0x8; returns fn result.

namespace {
// Struct_14141d7e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141d7e0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141d7e0_a1_2) == 0x18, "Struct_14141d7e0_a1_2 layout");
}

namespace {
// Struct_14141d7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d7e0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141d7e0_a1) == 0x10, "Struct_14141d7e0_a1 layout");
}
typedef void* (*sub_14141d7e0_fn)(void*);
extern "C" void* sub_14141d7e0(Struct_14141d7e0_a1* self /* src: GUESS (high) */) {
    try {
        sub_14141d7e0_fn f = *(sub_14141d7e0_fn*)((Struct_14141d7e0_a1_2*)self)->deleter;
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
