// name: bnet_std::Functional::CopyableCallable::Move_1413c9440  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c9440: call sub_1413c8d20 into a scoped {obj,fn} slot, move its 16-byte payload to the out-pointer, zero the source, run the slot callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413c9440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c9440_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413c9440_self) == 0x10, "Struct_1413c9440_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_c8d20(void* out, void* self8, void* buffer, unsigned long long room);  // 1413c8d20

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1413c9440(Struct_1413c9440_self* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = bnet_std_Functional_ctor_c8d20(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
