// name: bnet_std::Functional::CopyableCallable::Copy_141465790  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte object returned by sub_14145d600 into *a2, zeroes the source, then runs the temp's release fn.
#include <windows.h>

namespace {
// Struct_141465790_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465790_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465790_a1) == 0x10, "Struct_141465790_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d600(void* sret, void* in, void* buffer, unsigned long long);  // 14145d600

namespace {
struct Tmp {
    unsigned long long obj;
    void (*rel)(unsigned long long);
    ~Tmp() {
        if (rel) rel(obj);
    }
};
}

extern "C" unsigned long long* sub_141465790(Struct_141465790_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    void* in = self->capturedState;
    Tmp t;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_5d600(&t, &in, buffer, room);
    *out = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
