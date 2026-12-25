// name: bnet_std::Functional::CopyableCallable::Copy_1413399f0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1413399f0: move 16-byte pair out of sub_141332b20 result into *a2, zero source, optional call of temp fn ptr; returns a2
extern "C" void** bnet_std_Functional_ctor_32b20(void** a1, long long a2, void** a3, unsigned long long a4);  // 141332b20

extern "C" void* sub_1413399f0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** a3, unsigned long long a4) {
    struct Tmp {
        unsigned long long v7;
        void (*v8)(unsigned long long);
    };
    Tmp t;
    void** v9 = out;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_32b20((void**)&t, (long long)&v9, a3, a4);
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
