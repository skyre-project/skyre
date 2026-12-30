// name: std::_Func_impl_no_alloc::_Delete_this_140a6c6e0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_140a6c6e0: calls sub_140585610 on this+0x10; if flag set, calls sub_1415a743c(this, 0x28).
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 BSTArray_Destroy_85610(void* p);  // 140585610

extern "C" __int64 sub_140a6c6e0(__int64 self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    __int64 result = BSTArray_Destroy_85610((void*)(self + 0x10));
    if (freeSelf) {
        return reinterpret_cast<__int64 (*)(void*, int)>(operator_delete_sized)((void*)self, 0x28);
    }
    return result;
}
