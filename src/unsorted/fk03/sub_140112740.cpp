// name: InvokeCallbackAtOffset8  // src: GUESS (confidence: low) (thin wrapper; loads fn pointer at a1+8 and calls it with dereferenced a2 and a4 values)
// Indirectly invokes the callback at +0x8 of a1 with (*a2, a3, *a4).
#include <stdint.h>

namespace {
// Struct_140112740_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140112740_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long callback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140112740_a1) == 0x10, "Struct_140112740_a1 layout");
}

extern "C" uint64_t sub_140112740(Struct_140112740_a1* a1, const uint32_t* a2, uint64_t a3, const uint32_t* a4) {
    typedef uint64_t (*Fn)(uint32_t, uint64_t, uint32_t);
    return (((Fn)a1->callback))(*a2, a3, *a4);
}
