// name: std::_Ref_count_obj::`scalar deleting destructor'_141338c10  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>)
// sub_141338c10: if (flag & 1) sub_1415a743c(this, 0x708); return this;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141338c10(void* a1, char a2) {
    if (a2 & 1) ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x708);
    return a1;
}
