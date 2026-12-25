// name: bnet_std::Functional::CopyableCallable::Copy_1412bc840  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bc840: move 16-byte result from sub_1412baf20 into *a2, clear source, run stored cleanup if set; returns a2.
extern "C" void* bnet_std_Functional_ctor_baf20(void* out, void* pp, void* a3, unsigned long long a4);  // 1412baf20

namespace {
struct Pair {
    unsigned long long a;
    void (*fn)(unsigned long long);
};
struct Guard {
    Pair h;
    ~Guard() {
        if (h.fn) h.fn(h.a);
    }
};
}

extern "C" void* sub_1412bc840(void* unusedArg /* src: GUESS (low) */, void** a2, void* a3, unsigned long long a4) {
    void** r = a2;
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_baf20(&g.h, &a2, a3, a4);
    unsigned long long* d = (unsigned long long*)r;
    d[0] = functional[0];
    d[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return r;
}
