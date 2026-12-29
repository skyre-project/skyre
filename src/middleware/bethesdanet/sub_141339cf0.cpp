// name: bnet_std::Functional::CopyableCallable::Copy_141339cf0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_141333170, moves the 16-byte result into *a2, zeroes the source, and runs the guard's cleanup fn if set.
extern "C" unsigned long long* bnet_std_Functional_ctor_33170(void* out, unsigned long long** pp, void* buffer, unsigned long long room);  // 141333170

namespace {
struct CleanupGuard {
    long long v;
    void (*fn)(long long);
    ~CleanupGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_141339cf0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    unsigned long long* savedOut = out;
    CleanupGuard g;
    unsigned long long* functional = bnet_std_Functional_ctor_33170(&g.v, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
