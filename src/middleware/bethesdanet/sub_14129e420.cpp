// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129e420  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e420(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
