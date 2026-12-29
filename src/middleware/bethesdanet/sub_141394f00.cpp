// name: bnet_std::Functional::CopyableCallable::Copy_141394f00  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141394f00: move-out a qword pair from sub_14138c760's result into *a2, then run guard cleanup.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141394f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394f00_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141394f00_a1) == 0x10, "Struct_141394f00_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_8c760(void* g, unsigned long long** src, void* buffer, unsigned long long room);  // 14138c760

namespace {
struct Tmp {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141394f00(Struct_141394f00_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp g;
    unsigned long long* unk08 = (unsigned long long*)self->unk08;
    unsigned long long* functional = bnet_std_Functional_ctor_8c760(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
