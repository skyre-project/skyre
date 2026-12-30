// name: bnet_std::Functional::CopyableCallable::Copy_1412bc840  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bc840: move 16-byte result from sub_1412baf20 into *a2, clear source, run stored cleanup if set; returns a2.
extern "C" void* bnet_std_Functional_ctor_baf20(void* out, void* pp, void* buffer, unsigned long long room);  // 1412baf20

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

extern "C" void* sub_1412bc840(void* unusedArg /* src: GUESS (low) */, void** source /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void** r = source;
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_baf20(&g.h, &source, buffer, room);
    unsigned long long* d = (unsigned long long*)r;
    d[0] = functional[0];
    d[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return r;
}
