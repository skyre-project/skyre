// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141338d30  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_141338d30: if (a2 & 1) call sub_1415a743c(a1, 8); return a1.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338d30(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
