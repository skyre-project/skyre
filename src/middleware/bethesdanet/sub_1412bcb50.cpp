// name: bnet_std::Functional::CopyableCallable::Copy_1412bcb50  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bcb50: move 16-byte pair out of sub_1412bb4b0 result into *a2, zero source, run optional deleter on temp.
extern "C" char* bnet_std_Functional_ctor_bb4b0(void* out, void* in, void* buffer, unsigned long long room);  // 1412bb4b0

extern "C" void* sub_1412bcb50(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        unsigned long long v7;
        void (*v8)(unsigned long long);
    };
    Tmp t;
    unsigned long long* savedOut = out;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_bb4b0(&t, &savedOut, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (t.v8)
            t.v8(t.v7);
    } catch (...) {
        throw;
    }
    return out;
}
