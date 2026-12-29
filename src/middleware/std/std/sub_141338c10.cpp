// name: std::_Ref_count_obj::`scalar deleting destructor'_141338c10  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>)
// sub_141338c10: if (flag & 1) sub_1415a743c(this, 0x708); return this;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141338c10(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x708);
    return self;
}
