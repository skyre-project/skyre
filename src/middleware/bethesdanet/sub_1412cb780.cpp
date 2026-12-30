// name: bnet_std::Functional::CopyableCallable::Move_1412cb780  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb780: take the pair returned by sub_1412c76a0(a1+8), move it into *a2, clear the source, invoke its release fn if set; returns a2.

namespace {
// Struct_1412cb780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb780_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb780_a1) == 0x10, "Struct_1412cb780_a1 layout");
}
typedef void (*FnRelease)(long long);
struct Pair {
    long long a;
    FnRelease f;
};
extern "C" void* bnet_std_Functional_ctor_c76a0(void*, void*, void*, unsigned long long);  // 1412c76a0
extern "C" void* sub_1412cb780(Struct_1412cb780_a1* self /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Pair tmp;
    Pair* functional = (Pair*)bnet_std_Functional_ctor_c76a0(&tmp, &self->callable, buffer, room);
    Pair* out = (Pair*)dest;
    out->a = functional->a;
    out->f = functional->f;
    functional->a = 0;
    functional->f = 0;
    if (tmp.f)
        tmp.f(tmp.a);
    return dest;
}
