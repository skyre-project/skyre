// name: bnet_std::Functional::CopyableCallable::Copy_141483330  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141483330: move-out 16-byte payload via sub_14147eb20 into a2 (scope-guard dtor calls stored fn)
#include <windows.h>

namespace {
// Struct_141483330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483330_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141483330_a1) == 0x10, "Struct_141483330_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_7eb20(void*, void*, void*, unsigned long long);  // 14147eb20

namespace {
struct MoveGuard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~MoveGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141483330(Struct_141483330_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void* src = self->capturedState;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_7eb20(&g, &src, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
