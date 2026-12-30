// name: bnet::Callback::~Callback_FunctionOnly_1412ac530  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1412ac530: if (self->fn) r = self->fn(self->arg); self->arg = 0; return r;

namespace {
// Struct_1412ac530_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac530_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac530_self_2) == 0x18, "Struct_1412ac530_self_2 layout");
}

namespace {
// Struct_1412ac530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac530_self {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac530_self) == 0x10, "Struct_1412ac530_self layout");
}
extern "C" void* sub_1412ac530(Struct_1412ac530_self* self) {
    void* r = 0;
    try {
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_1412ac530_self_2*)self)->deleter;
        if (fn) {
            r = fn(self->resource);
            self->resource = 0;
        } else {
            self->resource = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
