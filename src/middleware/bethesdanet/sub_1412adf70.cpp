// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412adf70  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412adf70(void* p, char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 8);
    return p;
}
