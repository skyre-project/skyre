// name: bnet_std::Functional::CopyableCallable::Copy_1412c9ea0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c9ea0: move a 16-byte pair out of sub_1412c72e0's result into *a2, clear source, invoke optional cleanup.
struct Tmp9ea0 {
    void* v7;
    void (*v8)(void*);
};
extern "C" void* bnet_std_Functional_ctor_c72e0(void* out, void* in, void* buffer, void* room);  // 1412c72e0
extern "C" void** sub_1412c9ea0(void* unusedArg /* src: GUESS (low) */, void** dest /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    (void)unusedArg;
    void** dst = dest;
    Tmp9ea0 t;
    void** copy = dest;
    void** functional = (void**)bnet_std_Functional_ctor_c72e0(&t, &copy, buffer, room);
    dst[0] = functional[0];
    dst[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (t.v8)
        t.v8(t.v7);
    return dst;
}
