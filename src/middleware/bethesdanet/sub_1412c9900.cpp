// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9900  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c9900: if (flags & 1) release(this, 0x10); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412c9900(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return (long long)a1;
}
