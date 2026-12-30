// name: bnet_std::Functional::CopyableCallable::Move_141306270  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141306270: move 16-byte pair from sub_141302a30 result into *out, zero source, run temp cleanup fn.
#include <stdint.h>

namespace {
// Struct_141306270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141306270_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141306270_self) == 0x10, "Struct_141306270_self layout");
}
namespace {
struct TmpGuard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~TmpGuard() {
        if (fn) fn(v);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_02a30(void* out, void* self, void* buffer, unsigned long long room);  // 141302a30
extern "C" unsigned long long* sub_141306270(Struct_141306270_self* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_02a30(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
