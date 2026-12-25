// name: std::_Func_impl_no_alloc::_Do_call_14057e820  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: forwards (*a2, *a3, a4) to the function pointer stored at a1+8 and returns its result.
extern "C" __int64 sub_14057e820(char* a1, unsigned int* a2, void** a3, __int64 a4) {
    try {
        return (*(__int64 (**)(unsigned int, void*, __int64))(a1 + 8))(*a2, *a3, a4);
    } catch (...) {
        throw;
    }
}
