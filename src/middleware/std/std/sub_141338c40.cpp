// name: std::_Ref_count_obj::`scalar deleting destructor'_141338c40  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearchBundles>)
// sub_141338c40: conditional free of a 0x6c0-byte object (deleting-dtor shape); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338c40(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x6c0);
    return self;
}
