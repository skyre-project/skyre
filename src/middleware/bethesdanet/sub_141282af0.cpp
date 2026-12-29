// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141282af0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141282af0: if (flags & 1) release(this, 0x10); return this;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141282af0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
