// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338a10  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Conditional release of a 0x10-byte object (if flag bit0 set); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338a10(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
