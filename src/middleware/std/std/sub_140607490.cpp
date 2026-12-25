// name: std::_Func_impl_no_alloc::_Do_call_140607490  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_140607490: calls the function pointer at obj+8 with two u32 args loaded from *a2 and *a3.
#include <windows.h>

extern "C" long long sub_140607490(char* a1, unsigned int* a2, unsigned int* a3) {
    try {
        return (*(long long (**)(unsigned int, unsigned int))(a1 + 8))(*a2, *a3);
    } catch (...) {
        throw;
    }
}
