// name: bnet_std::Functional::CopyableCallable::Copy_141387550  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141387550: move-out a 16-byte pair from *(a1+8) via sub_141386340, zero source, invoke optional release.
#include <stddef.h>

namespace {
// Struct_141387550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387550_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141387550_a1) == 0x10, "Struct_141387550_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_86340(void* out, void* pp, void* buffer, void* room);  // 141386340

namespace {
struct Rel {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Rel() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_141387550(Struct_141387550_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Rel r;
    unsigned long long* unk08 = (unsigned long long*)self->unk08;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_86340(&r, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
