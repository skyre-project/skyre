// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141283160  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141283160: conditional delete (flag bit 0 -> free(this, 0x10)); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283160(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10u);
    return a1;
}
