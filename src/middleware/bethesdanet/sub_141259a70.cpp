// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141259a70  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141259a70: if (flags & 1) call deleter sub_1415a743c; return this.
extern "C" void operator_delete_sized(void*);  // 1415a743c

extern "C" void* sub_141259a70(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1);
    return a1;
}
