// name: bnet_std::Functional::CopyableCallable::Copy_1412840a0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412840a0: moves 16-byte result of sub_14127f8c0 into *a2, zeroes source, invokes its deleter.
namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7f8c0(void* out, unsigned long long** in, void* buffer, unsigned long long room);  // 14127f8c0

extern "C" unsigned long long* sub_1412840a0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* savedOut = out;
    unsigned long long* functional = bnet_std_Functional_ctor_7f8c0(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
