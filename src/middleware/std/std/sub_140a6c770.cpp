// name: std::_Func_impl_no_alloc::_Do_call_140a6c770  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_140a6c770: forwards (this+8, *a2, *a3, a4) to sub_140a6bf00 and returns its result.
extern "C" __int64 sub_140a6bf00(void* self, int v, __int64 p, __int64 a4);

extern "C" __int64 sub_140a6c770(__int64 owner /* src: GUESS (low) */, int* keyId /* src: GUESS (low) */, __int64* records /* src: GUESS (medium) */, __int64 extraArg /* src: GUESS (low) */) {
    try {
        return sub_140a6bf00((void*)(owner + 8), *keyId, *records, extraArg);
    } catch (...) {
        throw;
    }
}
