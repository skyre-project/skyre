// name: bnet_std::Functional::CopyableCallable::Move_141396c70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_141396c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396c70_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396c70_self) == 0x10, "Struct_141396c70_self layout");
}

extern "C" void* bnet_std_Functional_ctor_8c560(void* tmp, void* p, void**, unsigned long long);  // 14138c560

namespace {
struct Guard {
    void* v;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

// Move-out helper: copies the 16-byte payload from sub_14138c560's result into *out, clears the source, runs its deleter.
extern "C" void* sub_141396c70(Struct_141396c70_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_8c560(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
