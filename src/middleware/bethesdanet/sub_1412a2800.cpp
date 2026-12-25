// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412a2800  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// Conditional release helper: if (flags & 1) calls sub_1415a743c(this, 8); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2800(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
