// name: bnet_std::Functional::CopyableCallable::Copy_14147a590  // src: GUESS (confidence: medium) (copies the 16 stored bytes into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies 16-byte payload from *(a1+8) through sub_141479080, moves result into a2, zeroes source, calls its cleanup fn.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_14147a590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a590_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147a590_a1) == 0x10, "Struct_14147a590_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_79080(void* ret, const void* src, void* buffer, void* room);  // 141479080

namespace {
struct Blk {
    unsigned long long lo, hi;
};
struct Guard {
    void* v;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_14147a590(Struct_14147a590_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    Blk blk = *(Blk*)&self->capturedState;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_79080(&g, &blk, buffer, room);
    ((unsigned long long*)out)[0] = functional[0];
    ((unsigned long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
