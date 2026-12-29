// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9370  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412c9370: if (flags & 1) release this with size 0x10 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c9370(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
