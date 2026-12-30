// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc170  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412bc170: conditional sized free (size 0x10) of `this` when flag bit 0 is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412bc170(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(long long, unsigned int))operator_delete_sized)(block, 0x10u);
    return block;
}
