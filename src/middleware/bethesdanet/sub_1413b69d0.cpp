// name: bnet_std::Functional::CopyableCallable::Copy_1413b69d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b69d0: copy 16-byte result from sub_1413b6220 temp into a2, clear temp, run its optional cleanup fn.
#include <windows.h>

namespace {
// Struct_1413b69d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b69d0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b69d0_a1) == 0x10, "Struct_1413b69d0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_b6220(void* g, void** key, void* buffer, unsigned long long room);  // 1413b6220

namespace {
struct TmpGuard {
    __int64 v7;
    void (*v8)(__int64);
    ~TmpGuard() {
        if (v8)
            v8(v7);
    }
};
}

extern "C" void* sub_1413b69d0(Struct_1413b69d0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_b6220(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
