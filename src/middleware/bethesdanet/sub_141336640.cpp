// name: bnet::Callback::~Callback_FunctionOnly_141336640  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Calls the manager fn at [self+0x10] on payload [self+8] if set, then nulls the payload slot.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141336640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336640_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141336640_self) == 0x18, "Struct_141336640_self layout");
}

typedef void* (*sub_141336640_fn)(void*);

extern "C" void* sub_141336640(Struct_141336640_self* self) {
    try {
        sub_141336640_fn f = *(sub_141336640_fn*)&self->deleter;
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
