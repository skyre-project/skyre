// name: bnet_std::Functional::CopyableCallable::Move_141485b70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141485b70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485b70_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141485b70_self) == 0x10, "Struct_141485b70_self layout");
}

extern "C" void* bnet_std_Functional_ctor_7e420(void* tmp, void* src, void* a3, unsigned long long a4);  // 14147e420

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_141485b70(Struct_141485b70_self* self, void** out, void* a3, unsigned long long a4) {
    TmpGuard g;
    void** v = (void**)bnet_std_Functional_ctor_7e420(&g, &self->unk08, a3, a4);
    *out = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
