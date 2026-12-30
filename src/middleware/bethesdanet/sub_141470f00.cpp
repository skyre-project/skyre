// name: bnet_std::Functional::CopyableCallable::Move_141470f00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_141470f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470f00_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141470f00_self) == 0x10, "Struct_141470f00_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_70020(void* tmp, void* self8, void* buffer, unsigned long long room);  // 141470020

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141470f00(Struct_141470f00_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    unsigned long long* v = bnet_std_Functional_ctor_70020(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
