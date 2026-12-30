// name: bnet_std::Functional::CopyableCallable::Copy_1413399f0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1413399f0: move 16-byte pair out of sub_141332b20 result into *a2, zero source, optional call of temp fn ptr; returns a2
extern "C" void** bnet_std_Functional_ctor_32b20(void** self, long long a2, void** buffer, unsigned long long room);  // 141332b20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413399f0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        unsigned long long v7;
        void (*v8)(unsigned long long);
    };
    Tmp t;
    void** outSlot = out;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_32b20((void**)&t, (long long)&outSlot, buffer, room);
        ((unsigned long long*)out)[0] = functional[0];
        ((unsigned long long*)out)[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (t.v8)
            t.v8(t.v7);
    } catch (...) {
        throw;
    }
    return out;
}
