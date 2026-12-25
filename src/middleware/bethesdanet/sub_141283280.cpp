// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141283280  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_141283280: if (flags & 1) release(this, 8) via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283280(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
