// name: bnet_std::Functional::CopyableCallable::Move_1412cb9c0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb9c0: call sub_1412c7b60 into a temp, move its two qwords to *out, zero source, run temp's cleanup fn, return out.
#include <windows.h>

namespace {
// Struct_1412cb9c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb9c0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb9c0_self) == 0x10, "Struct_1412cb9c0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_c7b60(void* ret, void* p, void* buffer, unsigned long long room);  // 1412c7b60

namespace {
struct Tmp {
    long long obj;
    void (*fn)(long long);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_1412cb9c0(Struct_1412cb9c0_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_c7b60(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
