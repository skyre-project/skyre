// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338980  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338980: scalar deleting-dtor helper; if (flags & 1) release this (size 0x18), return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338980(void* a1, unsigned char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x18);
    return a1;
}
