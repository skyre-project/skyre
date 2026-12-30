// name: bnet_std::Functional::CopyableCallable::Move_141485e10  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485e10: moves a 16-byte {ptr,fn} pair out of sub_14147eb20(self+8), clears the source, and runs the fn if non-null.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141485e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485e10_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485e10_self) == 0x10, "Struct_141485e10_self layout");
}

extern "C" void* bnet_std_Functional_ctor_7eb20(void* out, void* src, void**, unsigned long long);  // 14147eb20

extern "C" void* sub_141485e10(Struct_141485e10_self* self, void* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        void* a;
        void (*fn)(void*);
    };
    Tmp t;
    try {
        unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_7eb20(&t, &self->capturedState, buffer, room);
        ((unsigned long long*)out)[0] = v[0];
        ((unsigned long long*)out)[1] = v[1];
        v[0] = 0;
        v[1] = 0;
        if (t.fn)
            t.fn(t.a);
    } catch (...) {
        throw;
    }
    return out;
}
