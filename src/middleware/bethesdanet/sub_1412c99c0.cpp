// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412c99c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412c99c0: if (flags & 1) release this with size 8 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412c99c0(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
