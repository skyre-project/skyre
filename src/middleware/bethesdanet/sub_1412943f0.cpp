// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412943f0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412943f0: if (flags & 1) release(this, 16); return this;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1412943f0(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, int))operator_delete_sized)(block, 0x10);
    return block;
}
