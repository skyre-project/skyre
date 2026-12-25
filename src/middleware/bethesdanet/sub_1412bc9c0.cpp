// name: bnet_std::Functional::CopyableCallable::Copy_1412bc9c0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bc9c0: move a {ptr,deleter} pair out of sub_1412bb220's result into a2, then release the temp via its deleter.
extern "C" void* bnet_std_Functional_ctor_bb220(void* out, void* pp, void* a3, unsigned long long a4);  // 1412bb220

namespace {
struct Guard {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" unsigned long long* sub_1412bc9c0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    unsigned long long* savedOut = out;
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_bb220(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
