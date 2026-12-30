// name: bnet_std::Functional::CopyableCallable::Move_141396d30  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_141396d30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396d30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396d30_a1) == 0x10, "Struct_141396d30_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_8c760(void*, void*, void*, void*);  // 14138c760

namespace {
struct CleanupGuard {
    void* obj;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141396d30(Struct_141396d30_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_8c760(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
