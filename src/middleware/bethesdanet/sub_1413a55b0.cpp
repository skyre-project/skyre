// name: bnet_std::Functional::CopyableCallable::Move_1413a55b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413a55b0: move-out two qwords from sub_1413a4230(this+8) into out, then run the temp's cleanup fn.
#include <stdint.h>
#include <windows.h>

namespace {
// Struct_1413a55b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a55b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a55b0_a1) == 0x10, "Struct_1413a55b0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_a4230(void* out, void* p, void* a3, unsigned long long a4);  // 1413a4230

namespace {
struct CallbackHolder {
    void* ctx;
    void (*fn)(void*);
    ~CallbackHolder() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_1413a55b0(Struct_1413a55b0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* functorVtable /* src: GUESS (low) */, unsigned long long functorState /* src: GUESS (low) */) {
    CallbackHolder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_a4230(&h, &self->callable, functorVtable, functorState);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
