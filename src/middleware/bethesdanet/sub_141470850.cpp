// name: bnet_std::Functional::CopyableCallable::Copy_141470850  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_141470850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470850_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141470850_a1) == 0x10, "Struct_141470850_a1 layout");
}
extern "C" void** bnet_std_Functional_ctor_6ff20(void* out, void** pp, void* buffer, void* room);  // 14146ff20
namespace {
struct Guard {
    void* a;
    void (*f)(void*);
    ~Guard() {
        if (f) f(a);
    }
};
}
extern "C" void** sub_141470850(Struct_141470850_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->capturedState;
    void** r = bnet_std_Functional_ctor_6ff20(&g, &unk08, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
