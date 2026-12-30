// name: bnet::Callback::~Callback_FunctionOnly_14141d350  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Clears the callable at a1: invokes manager (+0x10) on the payload (+8) if set, then nulls +8.
#include <windows.h>

namespace {
// Struct_14141d350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d350_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141d350_a1) == 0x18, "Struct_14141d350_a1 layout");
}
typedef void* (*sub_14141d350_fn)(void*);
extern "C" void* sub_14141d350(Struct_14141d350_a1* self /* src: GUESS (high) */) {
    void* r;
    try {
        sub_14141d350_fn f = *(sub_14141d350_fn*)&self->deleter;
        if (f) {
            r = f(self->resource);
            self->resource = 0;
        } else {
            self->resource = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
