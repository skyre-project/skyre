// name: bnet::OwnedPointer::~OwnedPointer_At10_141391600  // src: GUESS (confidence: high) (calls the deleter at +0x18 with the object at +0x10 and clears it)
// Calls *(a1+0x18) with a1->+0x10 if non-null, zeroes a1->+0x10, returns the fn-ptr value.

namespace {
// Struct_141391600_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141391600_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char deleter[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141391600_a1_2) == 0x20, "Struct_141391600_a1_2 layout");
}

namespace {
// Struct_141391600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391600_a1 {
    unsigned char _pad_0[0x10];
    void* resource;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141391600_a1) == 0x18, "Struct_141391600_a1 layout");
}
extern "C" void* sub_141391600(Struct_141391600_a1* self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_141391600_a1_2*)self)->deleter;
        if (fn) {
            void* r = fn(self->resource);
            self->resource = 0;
            return r;
        }
        self->resource = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
