// name: bnet_std::Functional::CopyableCallable::Copy_1413b57d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b57d0: move-out of a 16-byte object returned by sub_1413b4f00, then run its deleter-style callback
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413b57d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b57d0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b57d0_a1) == 0x10, "Struct_1413b57d0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_b4f00(void*, void*, void*, unsigned long long);  // 1413b4f00

namespace {
struct MoveGuard {
    __int64 p;
    void(__fastcall* fn)(__int64);
    ~MoveGuard() {
        if (fn) fn(p);
    }
};
}

extern "C" unsigned __int64* sub_1413b57d0(Struct_1413b57d0_a1* self /* src: GUESS (medium) */, unsigned __int64* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    MoveGuard g;
    void* unk08 = self->capturedState;
    unsigned __int64* functional = (unsigned __int64*)bnet_std_Functional_ctor_b4f00(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
