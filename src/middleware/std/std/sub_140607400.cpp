// name: std::_Func_impl_no_alloc::_Do_call_140607400  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards two dword args (*keyArg, *payloadArg) to the function pointer stored at this+8; returns its result.
extern "C" __int64 sub_140607400(char* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned int* payloadArg /* src: GUESS (low) */) {
    try {
        return (*(__int64 (**)(unsigned int, unsigned int))(callable + 8))(*keyArg, *payloadArg);
    } catch (...) {
        throw;
    }
}
