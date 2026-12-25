// name: std::_Func_impl_no_alloc::_Do_call_1405fddf0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards (*a2, *a3, a4) to the function pointer stored at a1+8.
extern "C" __int64 sub_1405fddf0(char* a1, unsigned int* a2, unsigned long long* a3, __int64 a4) {
    try {
        return (*(__int64 (**)(unsigned int, unsigned long long, __int64))(a1 + 8))(*a2, *a3, a4);
    } catch (...) {
        throw;
    }
}
