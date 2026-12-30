// name: bnet_std::Functional::CopyableCallable::Copy_1413c71f0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c71f0: move 16-byte owner out of sub_1413c6ad0 result, zero source, run optional deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413c71f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c71f0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c71f0_a1) == 0x10, "Struct_1413c71f0_a1 layout");
}

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_c6ad0(void*, void*, void*, unsigned long long);  // 1413c6ad0

extern "C" unsigned long long* sub_1413c71f0(Struct_1413c71f0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    unsigned long long* unk08 = (unsigned long long*)self->capturedState;
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_c6ad0(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
