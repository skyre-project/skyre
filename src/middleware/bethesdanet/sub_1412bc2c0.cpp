// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc2c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412bc2c0(__int64 block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(block, 0x10);
    return block;
}
