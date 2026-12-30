// name: bnet_std::Functional::CopyableCallable::Move_14133b080  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14133b080: move 16-byte value from sub_141332570 result into *a2, then invoke the cleanup slot; returns a2.

namespace {
// Struct_14133b080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b080_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b080_a1) == 0x10, "Struct_14133b080_a1 layout");
}
namespace {
struct Pair16 {
    long long d;
    void (*f)(long long);
};
struct Guard {
    Pair16 p;
    ~Guard() {
        if (p.f) p.f(p.d);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_32570(void*, void*, void*, unsigned long long);  // 141332570

extern "C" long long* sub_14133b080(Struct_14133b080_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = (long long*)bnet_std_Functional_ctor_32570(&g.p, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
