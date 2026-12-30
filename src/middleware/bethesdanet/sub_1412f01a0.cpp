// name: bnet_std::Functional::CopyableCallable::Move_1412f01a0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412f01a0: move-out 16-byte holder from sub_1412ee010 into *out, zero source, invoke its release fn if set
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412f01a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f01a0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f01a0_self) == 0x10, "Struct_1412f01a0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_ee010(void* out, void* src, void**, unsigned long long);  // 1412ee010

namespace {
struct MoveHolder {
    void* p;
    void (*fn)(void*);
    ~MoveHolder() {
        if (fn) fn(p);
    }
};
}

extern "C" void* sub_1412f01a0(Struct_1412f01a0_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveHolder g;
    void** v = (void**)bnet_std_Functional_ctor_ee010(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
