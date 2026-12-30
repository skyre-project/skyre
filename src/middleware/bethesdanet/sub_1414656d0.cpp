// name: bnet_std::Functional::CopyableCallable::Copy_1414656d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_1414656d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414656d0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414656d0_a1) == 0x10, "Struct_1414656d0_a1 layout");
}
extern "C" void** bnet_std_Functional_ctor_5d400(void* buf, void* key, void* buffer, void* room);  // 14145d400
namespace {
struct Pending {
    void* ctx;
    void (*fn)(void*);
    ~Pending() {
        if (fn) fn(ctx);
    }
};
}
extern "C" void** sub_1414656d0(Struct_1414656d0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* key = self->capturedState;
    Pending p;
    void** v = bnet_std_Functional_ctor_5d400(&p, &key, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
