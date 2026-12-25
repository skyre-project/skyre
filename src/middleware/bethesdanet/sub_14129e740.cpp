// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14129e740  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// Conditional sized-delete helper: if (flag & 1) release(this, 8); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e740(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
