// name: bnet_std::Functional::CopyableCallable::Move_141485b70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141485b70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485b70_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485b70_self) == 0x10, "Struct_141485b70_self layout");
}

extern "C" void* bnet_std_Functional_ctor_7e420(void* tmp, void* src, void* buffer, unsigned long long room);  // 14147e420

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_141485b70(Struct_141485b70_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    void** v = (void**)bnet_std_Functional_ctor_7e420(&g, &self->capturedState, buffer, room);
    *out = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
