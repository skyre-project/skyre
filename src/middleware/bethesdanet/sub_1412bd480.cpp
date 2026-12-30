// name: bnet_std::Functional::CopyableCallable::Move_1412bd480  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>

namespace {
// Struct_1412bd480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd480_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd480_a1) == 0x10, "Struct_1412bd480_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_bb4b0(void*, void*, void**, unsigned long long);  // 1412bb4b0
namespace {
struct PairGuard {
    void* p;
    void (*f)(void*);
    ~PairGuard() {
        if (f) f(p);
    }
};
}
// move-out of a 16-byte pair from sub_1412bb4b0 result; deleter guard
extern "C" void** sub_1412bd480(Struct_1412bd480_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    PairGuard g;
    void** v = (void**)bnet_std_Functional_ctor_bb4b0(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
