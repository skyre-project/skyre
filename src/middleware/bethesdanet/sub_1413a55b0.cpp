// name: bnet_std::Functional::CopyableCallable::Move_1413a55b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413a55b0: move-out two qwords from sub_1413a4230(this+8) into out, then run the temp's cleanup fn.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413a55b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a55b0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a55b0_self) == 0x10, "Struct_1413a55b0_self layout");
}

extern "C" long long* bnet_std_Functional_ctor_a4230(void* out, void* src, void**, unsigned long long);  // 1413a4230

namespace {
struct Guard {
    void* eh;
    long long obj;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" long long* sub_1413a55b0(Struct_1413a55b0_self* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = bnet_std_Functional_ctor_a4230(&g.obj, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
