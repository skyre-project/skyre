// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141338df0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141338df0: deleting-dtor style thunk; if (flag & 1) calls sub_1415a743c (size 8), returns this.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141338df0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x8);
    return a1;
}
