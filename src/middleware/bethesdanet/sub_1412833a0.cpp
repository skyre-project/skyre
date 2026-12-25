// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412833a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412833a0(void* a1, char a2) {
    if (a2 & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
