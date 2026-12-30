// name: bnet_std::Functional::CopyableCallable::Move_1412ce720  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412ce720: moves a 16-byte pair from sub_1412cd410's result to *out, clears the source, then runs the guard's optional callback.
#include <windows.h>

namespace {
// Struct_1412ce720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce720_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ce720_self) == 0x10, "Struct_1412ce720_self layout");
}
namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_cd410(void* g, void* p, void* a, void* b);  // 1412cd410
extern "C" void* sub_1412ce720(Struct_1412ce720_self* self, void* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    long long* r = (long long*)bnet_std_Functional_ctor_cd410(&g, &self->callable, buffer, room);
    ((long long*)out)[0] = r[0];
    ((long long*)out)[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
