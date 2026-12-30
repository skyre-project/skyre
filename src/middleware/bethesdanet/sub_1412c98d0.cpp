// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c98d0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c98d0: scalar deleting-dtor style wrapper; if (flags & 1) releases this with size 0x10, returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412c98d0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
