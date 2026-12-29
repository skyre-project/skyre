// name: std::_Ref_count_resource::`scalar deleting destructor'_1405ff3a0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_resource<unsigned char *,<lambda_d87e5165e8580a06382cfba18d28ca5f> >)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405ff3a0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}
