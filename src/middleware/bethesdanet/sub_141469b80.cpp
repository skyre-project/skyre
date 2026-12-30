// name: bnet_std::Functional::CopyableCallable::Move_141469b80  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_141469b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469b80_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469b80_self) == 0x10, "Struct_141469b80_self layout");
}
extern "C" void* bnet_std_Functional_ctor_5d800(void*, void*, void**, unsigned long long);  // 14145d800
namespace {
struct Tmp {
    long long v;
    void (*fn)(long long);
    ~Tmp() {
        if (fn) fn(v);
    }
};
}
extern "C" void* sub_141469b80(Struct_141469b80_self* self, void* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* s = (long long*)bnet_std_Functional_ctor_5d800(&t, &self->capturedState, buffer, room);
    ((long long*)out)[0] = s[0];
    ((long long*)out)[1] = s[1];
    s[0] = 0;
    s[1] = 0;
    return out;
}
