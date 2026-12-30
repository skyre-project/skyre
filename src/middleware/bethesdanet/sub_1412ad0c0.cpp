// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad0c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad0c0: if (flags & 1) release this with size 0x10; return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1412ad0c0(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(block, 0x10u);
    return block;
}
