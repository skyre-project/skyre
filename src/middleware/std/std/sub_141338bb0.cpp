// name: std::_Ref_count_obj::`scalar deleting destructor'_141338bb0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::pagedAuthorContentSearch>)
// sub_141338bb0: if (flags & 1) free(this, 0x958); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_141338bb0(__int64 a1, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(a1, 0x958u);
    return a1;
}
