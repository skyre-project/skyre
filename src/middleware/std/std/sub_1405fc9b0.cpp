// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc9b0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::CreationRequestResponse>)
// sub_1405fc9b0: scalar deleting dtor thunk; if (flags & 1) sized-delete(this, 0x2f0); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1405fc9b0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x2f0u);
    return (__int64)a1;
}
