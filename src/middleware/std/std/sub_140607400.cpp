// name: std::_Func_impl_no_alloc::_Do_call_140607400  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards two dword args (*a2, *a3) to the function pointer stored at this+8; returns its result.
extern "C" __int64 sub_140607400(char* a1, unsigned int* a2, unsigned int* a3) {
    try {
        return (*(__int64 (**)(unsigned int, unsigned int))(a1 + 8))(*a2, *a3);
    } catch (...) {
        throw;
    }
}
