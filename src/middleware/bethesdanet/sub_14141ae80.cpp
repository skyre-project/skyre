// name: bnet::OwnedPointer::~OwnedPointer_At10_14141ae80  // src: GUESS (confidence: high) (calls the deleter at +0x18 with the object at +0x10 and clears it)
// sub_14141ae80: if obj+0x18 is non-null, call it with obj+0x10 and return its result; then zero obj+0x10.

namespace {
// Struct_14141ae80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141ae80_a1 {
    unsigned char _pad_0[0x10];
    void* resource;                        // 10  src: GUESS (medium)
    unsigned char deleter[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141ae80_a1) == 0x20, "Struct_14141ae80_a1 layout");
}
typedef void* (*sub_14141ae80_fn)(void*);

extern "C" void* sub_14141ae80(Struct_14141ae80_a1* self /* src: GUESS (high) */) {
    void* result;
    try {
        sub_14141ae80_fn f = *(sub_14141ae80_fn*)&self->deleter;
        if (f) {
            result = f(self->resource);
            self->resource = 0;
        } else {
            self->resource = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
