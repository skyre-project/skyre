// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412943c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// Conditional sized free (size 0x10) when flag bit 0 is set; returns the object pointer.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412943c0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
