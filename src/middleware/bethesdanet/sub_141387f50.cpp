// name: bnet_std::Functional::CopyableCallable::Move_141387f50  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair out of sub_141386340(this+8) into *out, clears the source, runs the temp's cleanup fn if set.
#include <stdint.h>
#include <windows.h>

namespace {
// Struct_141387f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387f50_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141387f50_a1) == 0x10, "Struct_141387f50_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_86340(void* out, void* p, void* a3, unsigned long long a4);  // 141386340

namespace {
struct CallbackHolder {
    void* ctx;
    void (*fn)(void*);
    ~CallbackHolder() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_141387f50(Struct_141387f50_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* functorVtable /* src: GUESS (low) */, unsigned long long functorState /* src: GUESS (low) */) {
    CallbackHolder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_86340(&h, &self->callable, functorVtable, functorState);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
