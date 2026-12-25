// name: std::_Func_impl_no_alloc::_Do_call_1405fde80  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
extern "C" long long sub_1405fde80(char* a1, unsigned int* a2, long long* a3, long long a4) {
    try {
        return (*(long long (**)(unsigned int, long long, long long))(a1 + 8))(*a2, *a3, a4);
    } catch (...) {
        throw;
    }
}
