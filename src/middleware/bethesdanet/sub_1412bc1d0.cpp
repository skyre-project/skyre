// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc1d0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412bc1d0(void* p, char f) {
    if ((f & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x10u);
    return p;
}
