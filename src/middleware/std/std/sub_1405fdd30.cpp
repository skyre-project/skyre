// name: std::_Func_impl_no_alloc::_Do_call_1405fdd30  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405fdd30: forwards (*a2, *a3, a4) to the function pointer stored at a1+8 and returns its result.
#include <windows.h>

extern "C" long long sub_1405fdd30(char* a1, unsigned int* a2, unsigned long long* a3, long long a4) {
    try {
        return (*(long long (**)(unsigned int, unsigned long long, long long))(a1 + 8))(*a2, *a3, a4);
    } catch (...) {
        throw;
    }
}
