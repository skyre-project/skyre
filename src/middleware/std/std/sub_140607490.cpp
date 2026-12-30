// name: std::_Func_impl_no_alloc::_Do_call_140607490  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_140607490: calls the function pointer at obj+8 with two u32 args loaded from *firstArg and *secondArg.
#include <windows.h>

extern "C" long long sub_140607490(char* callable /* src: GUESS (low) */, unsigned int* firstArg /* src: GUESS (low) */, unsigned int* secondArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(unsigned int, unsigned int))(callable + 8))(*firstArg, *secondArg);
    } catch (...) {
        throw;
    }
}
