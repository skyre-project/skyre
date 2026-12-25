// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412c9780  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
extern "C" void operator_delete_sized();  // 1415a743c

// Conditional delete-style wrapper: if (flags & 1) release(this, 0x10); return this.
extern "C" void* sub_1412c9780(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
