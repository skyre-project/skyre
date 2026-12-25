// name: std::_Func_impl_no_alloc::_Do_call_140a6c770  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_140a6c770: forwards (this+8, *a2, *a3, a4) to sub_140a6bf00 and returns its result.
extern "C" __int64 sub_140a6bf00(void* self, int v, __int64 p, __int64 a4);

extern "C" __int64 sub_140a6c770(__int64 a1, int* a2, __int64* records /* src: GUESS (medium) */, __int64 a4) {
    try {
        return sub_140a6bf00((void*)(a1 + 8), *a2, *records, a4);
    } catch (...) {
        throw;
    }
}
