// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9280  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412c9280(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
