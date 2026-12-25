// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fca40  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::IntRequestResponse>)
// sub_1405fca40: scalar deleting-dtor shape; if (flags & 1) free(this, 0x50); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fca40(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x50);
    return a1;
}
