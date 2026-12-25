// name: std::_Ref_count_resource::`scalar deleting destructor'_1412ebee0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_resource<unsigned char *,<lambda_dc2c6e289b47090a5dc26099a3758499> >)
// Conditional scalar-deleting destructor: if (flags & 1) release this (size 0x18); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ebee0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x18u);
    return a1;
}
