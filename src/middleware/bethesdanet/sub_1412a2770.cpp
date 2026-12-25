// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412a2770  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412a2770: scalar deleting-dtor shape; if (flag & 1) sized-free(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2770(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8u);
    return a1;
}
