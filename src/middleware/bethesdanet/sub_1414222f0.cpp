// name: bnet_std::Functional::CopyableCallable::Move_1414222f0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414222f0: move a 16-byte {ptr,ptr} out of *(self+8) into dst, then run the guard's cleanup fn.
#include <windows.h>

namespace {
// Struct_1414222f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414222f0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414222f0_self) == 0x10, "Struct_1414222f0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_21bf0(void* out, void* src, void**, unsigned long long);  // 141421bf0

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1414222f0(Struct_1414222f0_self* self, void** dst, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_21bf0(&g, &self->capturedState, buffer, room);
    dst[0] = v[0];
    dst[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return dst;
}
