// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141259ad0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141259ad0: if (flags & 1) release(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141259ad0(void* a1, unsigned char a2) {
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
