// name: std::_Func_impl_no_alloc::_Do_call_14057e820  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: forwards (*keyArg, *payloadArg, extraArg) to the function pointer stored at callable+8 and returns its result.
extern "C" __int64 sub_14057e820(char* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */, void** payloadArg /* src: GUESS (low) */, __int64 extraArg /* src: GUESS (low) */) {
    try {
        return (*(__int64 (**)(unsigned int, void*, __int64))(callable + 8))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
