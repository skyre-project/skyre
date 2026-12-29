// name: std::_Ref_count_obj::`scalar deleting destructor'_141338be0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::pagedContentSearch>)
// sub_141338be0: if (flag & 1) release this with size 0x728 via sub_1415a743c; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338be0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x728u);
    return self;
}
