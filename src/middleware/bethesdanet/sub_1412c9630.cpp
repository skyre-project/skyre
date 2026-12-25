// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9630  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c9630: if (a2 & 1) sub_1415a743c(a1, 0x10); return a1;  (scalar deleting dtor shape)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c9630(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
