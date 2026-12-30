// name: bnet_std::Functional::CopyableCallable::Copy_141283dd0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-assign 16-byte pair from sub_14127f3c0 result into *a2, zero source, invoke pending cleanup.
namespace {
struct Guard {
    long long arg;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(arg);
    }
};
}

extern "C" void** bnet_std_Functional_CopyableCallable_CopyInto_7f3c0(void** outSlot, long long a2, void** out, unsigned long long room);  // 14127f3c0

extern "C" void** sub_141283dd0(long long unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void** v9 = out;
    void** copiedInto = bnet_std_Functional_CopyableCallable_CopyInto_7f3c0((void**)&g, (long long)&v9, source, room);
    out[0] = copiedInto[0];
    out[1] = copiedInto[1];
    copiedInto[0] = 0;
    copiedInto[1] = 0;
    return out;
}
