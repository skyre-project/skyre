// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc920  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::CollectionListRequestResponse>)
// sub_1405fc920: if (flags & 1) release this with size 0x60 via sub_1415a743c; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fc920(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x60);
    return a1;
}
