// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141259ce0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_141259ce0: conditional free of this (size 8) when flag bit 0 set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141259ce0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
