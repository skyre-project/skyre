// name: std::_Ref_count_resource::`scalar deleting destructor'_1412831f0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_resource<unsigned char *,<lambda_407b4391a4cb964ac5cc57d63e7e618f> >)
// sub_1412831f0: conditional sized free (size 0x18) of this when flags&1; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412831f0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
