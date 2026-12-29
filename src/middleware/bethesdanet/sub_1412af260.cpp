// name: bnet_std::Functional::CopyableCallable::Copy_1412af260  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af260: move-out a 16-byte pair from sub_1412a98a0 result into a2, then run its cleanup fn pointer.
namespace {
struct CleanupGuard {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~CleanupGuard() {
        if (fn) fn(arg);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_a98a0(void* out, void* pp, void* buffer, unsigned long long room);  // 1412a98a0

extern "C" unsigned long long* sub_1412af260(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* savedOut = out;
    unsigned long long* functional = bnet_std_Functional_ctor_a98a0(&g.arg, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
