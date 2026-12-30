// name: std::_Func_impl_no_alloc::_Do_call_1405fde80  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
extern "C" long long sub_1405fde80(char* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */, long long* payloadArg /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(unsigned int, long long, long long))(callable + 8))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
