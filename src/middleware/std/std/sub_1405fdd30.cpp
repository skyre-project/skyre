// name: std::_Func_impl_no_alloc::_Do_call_1405fdd30  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405fdd30: forwards (*keyArg, *payloadArg, extraArg) to the function pointer stored at callable+8 and returns its result.
#include <windows.h>

extern "C" long long sub_1405fdd30(char* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(unsigned int, unsigned long long, long long))(callable + 8))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
