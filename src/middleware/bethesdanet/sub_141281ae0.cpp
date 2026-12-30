// name: bnet::Callback::~Callback_FunctionOnly_141281ae0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls optional callback at [a1+0x10] with arg [a1+0x8], clears [a1+0x8]; returns callback result or null.

namespace {
// Struct_141281ae0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141281ae0_p_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141281ae0_p_2) == 0x18, "Struct_141281ae0_p_2 layout");
}

namespace {
// Struct_141281ae0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281ae0_p {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281ae0_p) == 0x10, "Struct_141281ae0_p layout");
}
extern "C" void* sub_141281ae0(void* holder /* src: GUESS (medium) */) {
    try {
        Struct_141281ae0_p* p = (Struct_141281ae0_p*)holder;
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_141281ae0_p_2*)p)->deleter;
        if (fn) {
            void* r = fn(p->resource);
            p->resource = 0;
            return r;
        } else {
            p->resource = 0;
            return 0;
        }
    } catch (...) {
        throw;
    }
}
