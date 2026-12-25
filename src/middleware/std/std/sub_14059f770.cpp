// name: std::_Func_impl_no_alloc::_Do_call_14059f770  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_14059f770: indirect call through *(a1+8) with the qword at *a2; returns its result.
extern "C" bool sub_14059f770(char* a1, unsigned long long* a2) {
    try {
        return (*(bool (**)(unsigned long long))(a1 + 8))(*a2);
    } catch (...) {
        throw;
    }
}
