// name: bnet_std::Functional::CopyableCallable::Copy_1412bca20  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bca20: call sub_1412bb2e0, move its 16-byte result into *a2, zero the source, invoke its deleter if set.
extern "C" unsigned long long* bnet_std_Functional_ctor_bb2e0(void* out, void* pp, void* a3, unsigned long long a4);  // 1412bb2e0

namespace {
struct Guard {
    void* p;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" unsigned long long* sub_1412bca20(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Guard g;
    unsigned long long* savedOut = out;
    unsigned long long* functional = bnet_std_Functional_ctor_bb2e0(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
