// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad180  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// Conditional sized-free helper: if (flags & 1) release this with size 0x10; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad180(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
