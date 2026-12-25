// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412adaf0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412adaf0: if (flag & 1) sub_1415a743c(this, 0x10); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412adaf0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10u);
    return a1;
}
