// name: std::_Func_impl_no_alloc::_Do_call_1405fddf0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards (*keyArg, *payloadArg, extraArg) to the function pointer stored at callable+8.
extern "C" __int64 sub_1405fddf0(char* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */, __int64 extraArg /* src: GUESS (low) */) {
    try {
        return (*(__int64 (**)(unsigned int, unsigned long long, __int64))(callable + 8))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
