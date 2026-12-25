// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412d2220  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412d2220(void* a1, char a2) {
    if (a2 & 1) ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
