// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c96c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412c96c0: scalar deleting-dtor shape; if (flags&1) free(this, 0x10); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c96c0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
