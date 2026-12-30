// name: bnet_std::Functional::CopyableCallable::Copy_1413b1570  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b1570: move-out a 16-byte pair from sub_1413b0fe0 result, clear source, invoke optional cleanup callback.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413b1570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b1570_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b1570_a1) == 0x10, "Struct_1413b1570_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_b0fe0(void* out, void** pv, void* buffer, unsigned long long room);  // 1413b0fe0

extern "C" void** sub_1413b1570(Struct_1413b1570_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Ret {
        void* v7;
        void (*v8)(void*);
    } r;
    void* unk08;
    void** functional;
    unk08 = out;
    unk08 = self->capturedState;
    try {
        functional = bnet_std_Functional_ctor_b0fe0(&r, &unk08, buffer, room);
    } catch (...) {
        throw;
    }
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (r.v8)
        r.v8(r.v7);
    return out;
}
