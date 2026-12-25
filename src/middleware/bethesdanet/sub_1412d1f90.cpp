// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412d1f90  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412d1f90: if (flags & 1) release this with size 0x10; returns this (scalar deleting dtor shape).
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d1f90(void* a1, unsigned char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
