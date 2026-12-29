// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412b8ed0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Conditional release helper: if (flags & 1) free this as 16-byte block; return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412b8ed0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
