// name: bnet_std::Functional::CopyableCallable::Move_1412fcec0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412fcec0: call sub_1412f8210 into a guarded 16-byte pair, move it to *a2, zero source, run guard fn.
#include <windows.h>

namespace {
// Struct_1412fcec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fcec0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412fcec0_a1) == 0x10, "Struct_1412fcec0_a1 layout");
}
namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    __forceinline ~Guard() {
        if (fn) fn(obj);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_f8210(void*, void*, void*, unsigned long long);  // 1412f8210
extern "C" unsigned long long* sub_1412fcec0(Struct_1412fcec0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_f8210(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
