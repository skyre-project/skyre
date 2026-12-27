// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc1a0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412bc1a0: conditional-free wrapper (if (flags & 1) free(this, 0x10)); returns this.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1412bc1a0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x10);
    return a1;
}
