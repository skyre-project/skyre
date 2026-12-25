// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcaa0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::ModListRequestResponse>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fcaa0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x60);
    return a1;
}
