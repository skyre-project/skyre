// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412bc620  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412bc620: if (flags & 1) call sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc620(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8u);
    return a1;
}
