// name: std::_Func_impl_no_alloc::_Do_call_140600b20  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_140600b20: calls the function pointer stored at obj+8 with *(unsigned*)arg as its single argument.
extern "C" __int64 sub_140600b20(char* self, unsigned int* p) {
    try {
        return (*(__int64 (**)(unsigned int))(self + 8))(*p);
    } catch (...) {
        throw;
    }
}
