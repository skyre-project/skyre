// name: bnet::OwnedPointer::~OwnedPointer_At10_14141aec0  // src: GUESS (confidence: high) (calls the deleter at +0x18 with the object at +0x10 and clears it)
// Conditionally invokes stored callback at +0x18 with arg at +0x10, clears arg slot, returns result.

namespace {
// Struct_14141aec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141aec0_a1 {
    unsigned char _pad_0[0x10];
    void* resource;                        // 10  src: GUESS (medium)
    void* deleter;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141aec0_a1) == 0x20, "Struct_14141aec0_a1 layout");
}
extern "C" void* sub_14141aec0(Struct_14141aec0_a1* self /* src: GUESS (high) */) noexcept {
    try {
        void* r = self->deleter;
        if (r) {
            r = ((void* (*)(void*))r)(self->resource);
            self->resource = 0;
        } else {
            self->resource = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
