// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129a1b0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_14129a1b0: conditional release of 0x10-byte object (flag bit 0), returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_14129a1b0(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)((void*)block, 0x10u);
    return block;
}
