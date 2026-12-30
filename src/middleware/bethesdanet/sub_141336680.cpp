// name: bnet::Callback::~Callback_FunctionOnly_141336680  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_141336680: if (a1->fn) { r = a1->fn(a1->arg); a1->arg = 0; return r; } else { a1->arg = 0; return 0; }

namespace {
// Struct_141336680_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141336680_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141336680_a1_2) == 0x18, "Struct_141336680_a1_2 layout");
}

namespace {
// Struct_141336680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336680_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141336680_a1) == 0x10, "Struct_141336680_a1 layout");
}
extern "C" void* sub_141336680(Struct_141336680_a1* self /* src: GUESS (high) */) {
    try {
        void* (*f)(void*) = *(void* (**)(void*))((Struct_141336680_a1_2*)self)->unk10;
        if (f) {
            void* r = f(self->unk08);
            self->unk08 = 0;
            return r;
        }
        self->unk08 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
