// name: bnet_std::Functional::CopyableCallable::Move_141485db0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485db0: move 16-byte payload from sub_14147ea20(this+8) into *out, zero source, run guard deleter.
#include <windows.h>

namespace {
// Struct_141485db0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485db0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485db0_self) == 0x10, "Struct_141485db0_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7ea20(void* g, char* src, void* buffer, void* room);  // 14147ea20

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141485db0(Struct_141485db0_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_7ea20(&g, (char*)&self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
