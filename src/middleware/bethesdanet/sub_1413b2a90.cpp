// name: bnet_std::Functional::CopyableCallable::Move_1413b2a90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_1413b2a90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b2a90_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b2a90_self) == 0x10, "Struct_1413b2a90_self layout");
}

extern "C" void* bnet_std_Functional_ctor_b23f0(void* out, char* self8, void**, size_t);  // 1413b23f0

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_1413b2a90(Struct_1413b2a90_self* self, void** out, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_b23f0(&g, (char*)&self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
