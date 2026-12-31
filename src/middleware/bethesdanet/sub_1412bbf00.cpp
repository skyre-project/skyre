// name: bnet::Callback::~Callback_FunctionOnly_1412bbf00  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Conditionally invoke fn at +0x10 with data at +0x8, then clear the data slot.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412bbf00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbf00_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bbf00_p) == 0x18, "Struct_1412bbf00_p layout");
}

extern "C" void sub_1412bbf00(Struct_1412bbf00_p* p) noexcept {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->deleter);
        if (f) {
            f(p->resource);
            p->resource = nullptr;
        } else {
            p->resource = nullptr;
        }
    } catch (...) {
        throw;
    }
}
