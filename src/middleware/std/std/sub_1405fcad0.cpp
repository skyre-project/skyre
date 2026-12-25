// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcad0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::ModRequestResponse>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fcad0(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x2f0);
    return self;
}
