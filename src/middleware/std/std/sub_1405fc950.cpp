// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc950  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::CollectionRequestResponse>)
// sub_1405fc950: conditional free of this (size 0x1e0) when flags&1, returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fc950(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x1e0u);
    return a1;
}
