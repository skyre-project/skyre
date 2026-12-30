// name: std::_Func_impl_no_alloc::_Do_call_14059f770  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_14059f770: indirect call through *(callable+8) with the qword at *keyArg; returns its result.
extern "C" bool sub_14059f770(char* callable /* src: GUESS (low) */, unsigned long long* keyArg /* src: GUESS (low) */) {
    try {
        return (*(bool (**)(unsigned long long))(callable + 8))(*keyArg);
    } catch (...) {
        throw;
    }
}
