// name: bnet_std::Functional::CopyableCallable::Copy_141394ea0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141394ea0: forwards a1->+8 key to sub_14138c660, moves the returned pair into a2, clears source, runs guard cleanup.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141394ea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394ea0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141394ea0_a1) == 0x10, "Struct_141394ea0_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_8c660(void* out, void** key, void* buffer, void* room);  // 14138c660

namespace {
struct CleanupGuard {
    long long obj;
    void (*fn)(long long);
    ~CleanupGuard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void** sub_141394ea0(Struct_141394ea0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void* key = self->unk08;
    void** v = bnet_std_Functional_ctor_8c660(&g, &key, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
