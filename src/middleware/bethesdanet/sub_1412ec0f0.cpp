// name: bnet_std::Functional::CopyableCallable::Copy_1412ec0f0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte {ptr,deleter} record returned by sub_1412eb400 into *a2, zeroes the source, then runs the deleter on the temp.
#include <windows.h>

namespace {
// Struct_1412ec0f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec0f0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412ec0f0_a1) == 0x10, "Struct_1412ec0f0_a1 layout");
}

namespace {
struct Guard {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_eb400(void* g, unsigned long long** src, void* buffer, unsigned long long room);  // 1412eb400

extern "C" unsigned long long* sub_1412ec0f0(Struct_1412ec0f0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* unk08 = (unsigned long long*)self->unk08;
    unsigned long long* functional = bnet_std_Functional_ctor_eb400(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
