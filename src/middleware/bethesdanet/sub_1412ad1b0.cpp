// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad1b0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad1b0: if (flags & 1) release(this, 16); return this  (scalar deleting dtor tail)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412ad1b0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10u);
    return a1;
}
